def split(data_path, even_path, odd_path, size):
    with open(data_path, 'rb') as f:
        data = f.read()

    out_e = bytearray(b'\xff') * (size // 2)
    out_o = bytearray(b'\xff') * (size // 2)

    for i in range(len(data)):
        index = i>>1
        if i & 1 == 0:
            out_e[index] = data[i]
        else:
            out_o[index] = data[i]

    with open(even_path, 'wb') as f:
        f.write(out_e)

    with open(odd_path, 'wb') as f:
        f.write(out_o)

split("build/diag-rom.bin", "../587-j02.18b", "../587-j05.18c", 0x20000)
