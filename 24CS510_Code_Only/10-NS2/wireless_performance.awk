{
    layer = ""
    type = ""
    bytes = 0

    for (i = 1; i < NF; i++) {
        if ($i == "-Nl") layer = $(i + 1)
        if ($i == "-It") type = $(i + 1)
        if ($i == "-Il") bytes = $(i + 1)
    }

    if (layer == "AGT" && type == "cbr") {
        if ($1 == "s") sent++
        if ($1 == "r") {
            recv++
            total += bytes
        }
    }
}
END {
    print "Sent:", sent + 0, "Received:", recv + 0
    if (sent) print "PDR (%):", 100 * recv / sent
    print "Received bits / 11 s:", 8 * total / 11
}
