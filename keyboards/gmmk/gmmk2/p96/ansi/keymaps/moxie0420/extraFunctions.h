void setSideLeds(void) {
    // Left RGB bar      led,   r,   g,   b
    rgb_matrix_set_color(100,  91, 206, 250);
    rgb_matrix_set_color(101,  91, 206, 250);
    rgb_matrix_set_color(102, 245, 169, 184);
    rgb_matrix_set_color(103, 245, 169, 184);
    rgb_matrix_set_color(104, 255, 255, 255);
    rgb_matrix_set_color(105, 245, 169, 184);
    rgb_matrix_set_color(106, 245, 169, 184);
    rgb_matrix_set_color(107,  91, 206, 250);
    rgb_matrix_set_color(108,  91, 206, 250);
    // Right RGB bar
    rgb_matrix_set_color(109,  91, 206, 250);
    rgb_matrix_set_color(110,  91, 206, 250);
    rgb_matrix_set_color(111, 245, 169, 184);
    rgb_matrix_set_color(112, 245, 169, 184);
    rgb_matrix_set_color(113, 255, 255, 255);
    rgb_matrix_set_color(114, 255, 255, 255);
    rgb_matrix_set_color(115, 245, 169, 184);
    rgb_matrix_set_color(116, 245, 169, 184);
    rgb_matrix_set_color(117,  91, 206, 250);
    rgb_matrix_set_color(118,  91, 206, 250);
}

void appendChar(char* s, char c) {
    while(*s++);
    *(s-1) = c;
    *s = '\0';
}
