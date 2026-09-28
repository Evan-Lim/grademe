int fold_longitude(int lon, int delta) {
    int total_lon = lon + delta;
    total_lon = (total_lon + 180) % 360;
    if (total_lon < 0) {
        total_lon += 360;
    }
    return total_lon - 180;
}
