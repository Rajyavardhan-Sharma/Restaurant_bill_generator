#include <stdio.h>

int main() {
    // First Initialising The Value Of Each Item
    // starter
    int manchowsoop = 110;
    int manchuriandry = 150;
    int paneertikka = 250;
    int chillipotato = 150;

    // fastfood
    int burgerprice = 80;
    int pizzaprice = 250;
    int sandwichprice = 100;
    int friedriceprice = 80;
    int vegrollprice = 99;
    int noodlesprice = 80;

    // drinks
    int hotcoffeeprice = 90;
    int coldcoffeeprice = 110;
    int masalachai = 50;
    int limesoda = 70;
    int oreoshake = 150;
    int strawberryshake = 150;

    // desserts
    int gulabjamun = 60;
    int rasmalai = 80;
    int vanillaicecream = 70;

    // main course
    int dalmakhani = 180;
    int dal_tadka = 180;
    int paneerbuttermasala = 260;
    int masala_rajma = 240;
    int veg_biryani = 200;
    int malai_kofta = 220;
    int jeera_rice = 140;
    int garlic_naan = 50;
    int laccha_paratha = 60;
    int tandoori_roti = 30;

    // Quantity Of Each item Before Ordering:
    int dalmakhaniqty = 0, daltadkaqty = 0, paneermasalaqty = 0, rajmaqty = 0, biryaniqty = 0, koftaqty = 0, riceqty = 0, naanqty = 0, lacchaqty = 0, rotiqty = 0;
    int gulabjamunqty = 0, rasmalaiqty = 0, icecreamqty = 0, hotcoffeeqty = 0, coldcoffeeqty = 0, chaiqty = 0, sodaqty = 0, oreoqty = 0, stwarberryqty = 0;
    int manchowqty = 0, manchurianqty = 0, paneertikkaqty = 0, chillipotatoqty = 0, burgerqty = 0, pizzaqty = 0, sandwichqty = 0, friedriceqty = 0, rollqty = 0, noodlesqty = 0;

    int choice, QTY, more;
    double subtotal = 0;
    double discount = 0, gst = 0, total = 0;

    printf("=========================================================\n");
    printf("                WELCOME TO NIET RESTAURANT               \n");
    printf("=========================================================\n");
    printf("                >>>>>>>>> MENU <<<<<<<<<<\n");
    printf("1.  Manchow Soup         - 110 Rupees\n");
    printf("2.  Manchurian Dry       - 150 Rupees\n");
    printf("3.  Paneer Tikka         - 250 Rupees\n");
    printf("4.  Chilli Potato        - 150 Rupees\n");
    printf("5.  Veg Burger           - 80 Rupees\n");
    printf("6.  Corn Pizza           - 250 Rupees\n");
    printf("7.  Sandwich             - 100 Rupees\n");
    printf("8.  Fried Rice           - 80 Rupees\n");
    printf("9.  Veg Roll             - 99 Rupees\n");
    printf("10. Veg Noodles          - 80 Rupees\n");
    printf("11. Hot Coffee           - 90 Rupees\n");
    printf("12. Cold Coffee          - 110 Rupees\n");
    printf("13. Masala Chai          - 50 Rupees\n");
    printf("14. Lime Soda            - 70 Rupees\n");
    printf("15. Oreo Shake           - 150 Rupees\n");
    printf("16. Strawberry Shake     - 150 Rupees\n");
    printf("17. Gulab Jamun          - 60 Rupees\n");
    printf("18. Rasmalai             - 80 Rupees\n");
    printf("19. Vanilla Ice-Cream    - 70 Rupees\n");
    printf("20. Dal Makhani          - 180 Rupees\n");
    printf("21. Dal Tadka            - 180 Rupees\n");
    printf("22. Paneer Butter Masala - 260 Rupees\n");
    printf("23. Masala Rajma         - 240 Rupees\n");
    printf("24. Veg Biryani          - 200 Rupees\n");
    printf("25. Malai Kofta          - 220 Rupees\n");
    printf("26. Jeera Rice           - 140 Rupees\n");
    printf("27. Garlic Naan          - 50 Rupees\n");
    printf("28. Laccha Paratha       - 60 Rupees\n");
    printf("29. Tandoori Roti        - 30 Rupees\n");
    printf("0.  Finish & Print Bill\n");
    printf("=========================================================\n");

    // Unlimited ordering loop
    while (1) {
        printf("\nEnter dish number (1-29, or 0 to Print Bill): ");
        scanf("%d", &choice);

        if (choice == 0) {
            break;
        }

        if (choice < 1 || choice > 29) {
            printf("Invalid choice! Please select a number between 1 and 29.\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &QTY);

        if (QTY <= 0) {
            printf("Quantity must be greater than 0.\n");
            continue;
        }

        switch (choice) {
            case 1:  manchowqty += QTY;      subtotal += manchowsoop * QTY;        break;
            case 2:  manchurianqty += QTY;   subtotal += manchuriandry * QTY;      break;
            case 3:  paneertikkaqty += QTY;  subtotal += paneertikka * QTY;        break;
            case 4:  chillipotatoqty += QTY; subtotal += chillipotato * QTY;       break;
            case 5:  burgerqty += QTY;       subtotal += burgerprice * QTY;        break;
            case 6:  pizzaqty += QTY;        subtotal += pizzaprice * QTY;         break;
            case 7:  sandwichqty += QTY;     subtotal += sandwichprice * QTY;      break;
            case 8:  friedriceqty += QTY;    subtotal += friedriceprice * QTY;     break;
            case 9:  rollqty += QTY;         subtotal += vegrollprice * QTY;       break;
            case 10: noodlesqty += QTY;      subtotal += noodlesprice * QTY;       break;
            case 11: hotcoffeeqty += QTY;    subtotal += hotcoffeeprice * QTY;     break;
            case 12: coldcoffeeqty += QTY;   subtotal += coldcoffeeprice * QTY;    break;
            case 13: chaiqty += QTY;         subtotal += masalachai * QTY;         break;
            case 14: sodaqty += QTY;         subtotal += limesoda * QTY;           break;
            case 15: oreoqty += QTY;         subtotal += oreoshake * QTY;          break;
            case 16: stwarberryqty += QTY;   subtotal += strawberryshake * QTY;    break;
            case 17: gulabjamunqty += QTY;   subtotal += gulabjamun * QTY;         break;
            case 18: rasmalaiqty += QTY;     subtotal += rasmalai * QTY;           break;
            case 19: icecreamqty += QTY;     subtotal += vanillaicecream * QTY;    break;
            case 20: dalmakhaniqty += QTY;   subtotal += dalmakhani * QTY;         break;
            case 21: daltadkaqty += QTY;     subtotal += dal_tadka * QTY;          break;
            case 22: paneermasalaqty += QTY; subtotal += paneerbuttermasala * QTY; break;
            case 23: rajmaqty += QTY;        subtotal += masala_rajma * QTY;       break;
            case 24: biryaniqty += QTY;      subtotal += veg_biryani * QTY;        break;
            case 25: koftaqty += QTY;        subtotal += malai_kofta * QTY;        break;
            case 26: riceqty += QTY;         subtotal += jeera_rice * QTY;         break;
            case 27: naanqty += QTY;         subtotal += garlic_naan * QTY;        break;
            case 28: lacchaqty += QTY;       subtotal += laccha_paratha * QTY;     break;
            case 29: rotiqty += QTY;         subtotal += tandoori_roti * QTY;      break;
        }

        printf("Item added to your order!\n");
        printf("Do you want to add more items? (1 = Yes, 0 = Print Bill): ");
        scanf("%d", &more);

        if (more == 0) {
            break;
        }
    }

    if (subtotal == 0) {
        printf("\nNo items were ordered. Thank you for visiting NIET Restaurant!\n");
        return 0;
    }

    // Discount slabs (10% on 1000+, 5% on 500+)
    if (subtotal >= 1000) {
        discount = subtotal * 0.10;
    } else if (subtotal >= 500) {
        discount = subtotal * 0.05;
    } else {
        discount = 0;
    }

    // 5% GST applied after discount
    gst = (subtotal - discount) * 0.05;
    total = (subtotal - discount) + gst;

    // Final Bill Printout
    printf("\n=========================================================\n");
    printf("                     NIET RESTAURANT                     \n");
    printf("                       FINAL BILL                        \n");
    printf("=========================================================\n");
    printf("%-24s %6s %10s %12s\n", "Item", "Qty", "Price", "Amount");
    printf("---------------------------------------------------------\n");

    if (manchowqty > 0)      printf("%-24s %6d %10d %12d\n", "Manchow Soup", manchowqty, manchowsoop, manchowqty * manchowsoop);
    if (manchurianqty > 0)   printf("%-24s %6d %10d %12d\n", "Manchurian Dry", manchurianqty, manchuriandry, manchurianqty * manchuriandry);
    if (paneertikkaqty > 0)  printf("%-24s %6d %10d %12d\n", "Paneer Tikka", paneertikkaqty, paneertikka, paneertikkaqty * paneertikka);
    if (chillipotatoqty > 0) printf("%-24s %6d %10d %12d\n", "Chilli Potato", chillipotatoqty, chillipotato, chillipotatoqty * chillipotato);
    if (burgerqty > 0)       printf("%-24s %6d %10d %12d\n", "Veg Burger", burgerqty, burgerprice, burgerqty * burgerprice);
    if (pizzaqty > 0)        printf("%-24s %6d %10d %12d\n", "Corn Pizza", pizzaqty, pizzaprice, pizzaqty * pizzaprice);
    if (sandwichqty > 0)     printf("%-24s %6d %10d %12d\n", "Sandwich", sandwichqty, sandwichprice, sandwichqty * sandwichprice);
    if (friedriceqty > 0)    printf("%-24s %6d %10d %12d\n", "Fried Rice", friedriceqty, friedriceprice, friedriceqty * friedriceprice);
    if (rollqty > 0)         printf("%-24s %6d %10d %12d\n", "Veg Roll", rollqty, vegrollprice, rollqty * vegrollprice);
    if (noodlesqty > 0)      printf("%-24s %6d %10d %12d\n", "Veg Noodles", noodlesqty, noodlesprice, noodlesqty * noodlesprice);
    if (hotcoffeeqty > 0)    printf("%-24s %6d %10d %12d\n", "Hot Coffee", hotcoffeeqty, hotcoffeeprice, hotcoffeeqty * hotcoffeeprice);
    if (coldcoffeeqty > 0)   printf("%-24s %6d %10d %12d\n", "Cold Coffee", coldcoffeeqty, coldcoffeeprice, coldcoffeeqty * coldcoffeeprice);
    if (chaiqty > 0)         printf("%-24s %6d %10d %12d\n", "Masala Chai", chaiqty, masalachai, chaiqty * masalachai);
    if (sodaqty > 0)         printf("%-24s %6d %10d %12d\n", "Lime Soda", sodaqty, limesoda, sodaqty * limesoda);
    if (oreoqty > 0)         printf("%-24s %6d %10d %12d\n", "Oreo Shake", oreoqty, oreoshake, oreoqty * oreoshake);
    if (stwarberryqty > 0)   printf("%-24s %6d %10d %12d\n", "Strawberry Shake", stwarberryqty, strawberryshake, stwarberryqty * strawberryshake);
    if (gulabjamunqty > 0)   printf("%-24s %6d %10d %12d\n", "Gulab Jamun", gulabjamunqty, gulabjamun, gulabjamunqty * gulabjamun);
    if (rasmalaiqty > 0)     printf("%-24s %6d %10d %12d\n", "Rasmalai", rasmalaiqty, rasmalai, rasmalaiqty * rasmalai);
    if (icecreamqty > 0)     printf("%-24s %6d %10d %12d\n", "Vanilla Ice-Cream", icecreamqty, vanillaicecream, icecreamqty * vanillaicecream);
    if (dalmakhaniqty > 0)   printf("%-24s %6d %10d %12d\n", "Dal Makhani", dalmakhaniqty, dalmakhani, dalmakhaniqty * dalmakhani);
    if (daltadkaqty > 0)     printf("%-24s %6d %10d %12d\n", "Dal Tadka", daltadkaqty, dal_tadka, daltadkaqty * dal_tadka);
    if (paneermasalaqty > 0) printf("%-24s %6d %10d %12d\n", "Paneer Butter Masala", paneermasalaqty, paneerbuttermasala, paneermasalaqty * paneerbuttermasala);
    if (rajmaqty > 0)        printf("%-24s %6d %10d %12d\n", "Masala Rajma", rajmaqty, masala_rajma, rajmaqty * masala_rajma);
    if (biryaniqty > 0)      printf("%-24s %6d %10d %12d\n", "Veg Biryani", biryaniqty, veg_biryani, biryaniqty * veg_biryani);
    if (koftaqty > 0)        printf("%-24s %6d %10d %12d\n", "Malai Kofta", koftaqty, malai_kofta, koftaqty * malai_kofta);
    if (riceqty > 0)         printf("%-24s %6d %10d %12d\n", "Jeera Rice", riceqty, jeera_rice, riceqty * jeera_rice);
    if (naanqty > 0)         printf("%-24s %6d %10d %12d\n", "Garlic Naan", naanqty, garlic_naan, naanqty * garlic_naan);
    if (lacchaqty > 0)       printf("%-24s %6d %10d %12d\n", "Laccha Paratha", lacchaqty, laccha_paratha, lacchaqty * laccha_paratha);
    if (rotiqty > 0)         printf("%-24s %6d %10d %12d\n", "Tandoori Roti", rotiqty, tandoori_roti, rotiqty * tandoori_roti);

    printf("---------------------------------------------------------\n");
    printf("%-42s Rs. %8.2lf\n", "Subtotal:", subtotal);
    printf("%-42s Rs. %8.2lf\n", "Discount:", discount);
    printf("%-42s Rs. %8.2lf\n", "GST (5%):", gst);
    printf("=========================================================\n");
    printf("%-42s Rs. %8.2lf\n", "GRAND TOTAL:", total);
    printf("=========================================================\n");
    printf("            THANK YOU! PLEASE VISIT AGAIN!               \n");
    printf("=========================================================\n");

    return 0;
}
