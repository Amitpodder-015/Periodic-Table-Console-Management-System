#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char element_name[118][20] =
{
    "Hydrogen","Helium","Lithium","Beryllium","Boron","Carbon","Nitrogen","Oxygen","Fluorine","Neon",
    "Sodium","Magnesium","Aluminium","Silicon","Phosphorus","Sulfur","Chlorine","Argon","Potassium","Calcium",
    "Scandium","Titanium","Vanadium","Chromium","Manganese","Iron","Cobalt","Nickel","Copper","Zinc",
    "Gallium","Germanium","Arsenic","Selenium","Bromine","Krypton","Rubidium","Strontium","Yttrium","Zirconium",
    "Niobium","Molybdenum","Technetium","Ruthenium","Rhodium","Palladium","Silver","Cadmium","Indium","Tin",
    "Antimony","Tellurium","Iodine","Xenon","Cesium","Barium","Lanthanum","Cerium","Praseodymium","Neodymium",
    "Promethium","Samarium","Europium","Gadolinium","Terbium","Dysprosyum","Holmium","Erbium","Thulium","Ytterbium",
    "Lutetium","Hafnium","Tantalum","Tungsten","Rhenium","Osmium","Iridium","Platinum","Gold","Mercury",
    "Thallium","Lead","Bismuth","Polonium","Astatine","Radon","Francium","Radium","Actinium","Thorium",
    "Protactinium","Uranium","Neptunium","Plutonium","Americium","Curium","Berkelium","Californium","Einsteinium",
    "Fermium","Mendelevium","Nobelium","Lawrencium","Rutherfordium","Dubnium","Seaborgium","Bohrium","Hassium",
    "Meitnerium","Darmstadtium","Roentgenium","Copernicium","Nihonium","Flerovium","Moscovium","Livermorium",
    "Tennessine","Oganesson"
};

char element_symbol[118][5] =
{
    "H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca",
    "Sc","Ti","V","Cr","Mn","Fe","Co","Ni","Cu","Zn","Ga","Ge","As","Se","Br","Kr","Rb","Sr","Y","Zr",
    "Nb","Mo","Tc","Ru","Rh","Pd","Ag","Cd","In","Sn","Sb","Te","I","Xe","Cs","Ba","La","Ce","Pr","Nd",
    "Pm","Sm","Eu","Gd","Tb","Dy","Ho","Er","Tm","Yb","Lu","Hf","Ta","W","Re","Os","Ir","Pt","Au","Hg",
    "Tl","Pb","Bi","Po","At","Rn","Fr","Ra","Ac","Th","Pa","U","Np","Pu","Am","Cm","Bk","Cf","Es","Fm",
    "Md","No","Lr","Rf","Db","Sg","Bh","Hs","Mt","Ds","Rg","Cn","Nh","Fl","Mc","Lv","Ts","Og"
};

double element_weight[118] =
{
    1.01,4.00,6.94,9.01,10.81,12.01,14.01,16.00,19.00,20.18,22.99,24.31,26.98,28.09,30.97,32.07,35.45,39.95,
    39.10,40.08,44.96,47.87,50.94,52.00,54.94,55.85,58.93,58.69,63.55,65.38,69.72,72.63,74.92,78.97,79.90,83.80,
    85.47,87.62,88.91,91.22,92.91,95.95,98.00,101.07,102.91,106.42,107.87,112.41,114.82,118.71,121.76,127.60,
    126.90,131.29,132.91,137.33,138.91,140.12,140.91,144.24,145.00,150.36,151.96,157.25,158.93,162.50,164.93,
    167.26,168.93,173.05,174.97,178.49,180.95,183.84,186.21,190.23,192.22,195.08,196.97,200.59,204.38,207.20,
    208.98,209.00,210.00,222.00,223.00,226.00,227.00,232.04,231.04,238.03,237.00,244.00,243.00,247.00,247.00,
    251.00,252.00,257.00,258.00,259.00,262.00,265.00,266.00,269.00,272.00,277.00,276.00,281.00,280.00,285.00,
    284.00,289.00,288.00,293.00,294.00,294.00
};

double metal_price_taka_per_gram[118] =
{
    0,0,65,80,0,0,0,0,0,0,2.5,4,2,0,0,0,0,0,5,5,15,8,20,60,3,25,15,17,6,7,300,1.5,2,4,0,0,
    12,5,15,30,100,40,500,300,700,60,650,3,4,6,8,1,0,0,50,3,5,4,300,100,50,2,20,500,300,200,100,
    30,50,300,200,800,300,40,10,15,150,30,45000,60,0.5,2,6,0,0,0,0,5,5,0,100,3000
};

int danger_level[118] =
{
    1,0,2,3,1,0,0,0,3,0,2,1,1,0,2,1,3,0,1,1,1,1,2,3,2,1,2,1,1,1,1,1,4,2,3,0,2,1,1,1,1,1,4,
    2,2,1,1,3,2,1,2,1,1,0,2,1,1,1,2,2,4,1,1,1,1,1,1,1,1,1,1,1,1,1,2,3,1,1,0,4,4,4,2,4,3,4,
    4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4
};

int is_radioactive[118] =
{
    0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,
    1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1
};

// ========== FUNCTION DECLARATIONS ==========
void clear_screen();
void show_one_element(int index);
int find_by_number();
int find_by_symbol();
int find_by_name();
int find_by_weight();
void show_all_elements();
void show_metal_prices();
void list_dangerous_metals();
void list_dangerous_gases();
void list_radioactive();
void show_uses_and_danger();
void show_most_valuable();


int main()
{
    int user_choice, found_index;

    while (1)
    {
        clear_screen();
        printf("\n\n");
        printf("================================================\n");
        printf("     PERIODIC TABLE - 118 ELEMENTS\n");
        printf("  Structured Programming Language Lab Project\n");
        printf("================================================\n");
        printf("     Made by: Amit Kumar Podder\n");
        printf("     Researched by: Somiya Haque\n");
        printf("================================================\n\n");
        printf("MAIN MENU\n");
        printf("=========\n");
        printf("1. Search by Atomic Number\n");
        printf("2. Search by Chemical Symbol\n");
        printf("3. Search by Element Name\n");
        printf("4. Search by Atomic Weight\n");
        printf("5. Show All Elements\n");
        printf("6. Show Price of Metals (Taka/gram)\n");
        printf("7. List Dangerous Metals\n");
        printf("8. List Dangerous Gases\n");
        printf("9. List Radioactive Elements\n");
        printf("10. Show Uses & Danger Level\n");
        printf("11. Show Most Valuable Elements\n");
        printf("12. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &user_choice);

        if (user_choice == 1)
        {
            found_index = find_by_number();
            if (found_index != -1) show_one_element(found_index);
        }
        else if (user_choice == 2)
        {
            found_index = find_by_symbol();
            if (found_index != -1) show_one_element(found_index);
        }
        else if (user_choice == 3)
        {
            found_index = find_by_name();
            if (found_index != -1) show_one_element(found_index);
        }
        else if (user_choice == 4)
        {
            found_index = find_by_weight();
            if (found_index != -1) show_one_element(found_index);
        }
        else if (user_choice == 5) show_all_elements();
        else if (user_choice == 6) show_metal_prices();
        else if (user_choice == 7) list_dangerous_metals();
        else if (user_choice == 8) list_dangerous_gases();
        else if (user_choice == 9) list_radioactive();
        else if (user_choice == 10) show_uses_and_danger();
        else if (user_choice == 11) show_most_valuable();
        else if (user_choice == 12)
        {
            clear_screen();
            printf("\n\n================================================\n");
            printf("          Thank you for using the program!\n");
            printf("          Made and Devloped by: Amit Kumar Podder\n");
            printf("          Researched by: Somiya Haque\n");
            printf("================================================\n\n");
            break;
        }
        else
        {
            printf("\nInvalid choice! Please enter 1-12.\n");
            printf("Press Enter to continue...");
            getchar();
            getchar();
        }
    }
    return 0;
}

void clear_screen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void show_one_element(int index)
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("           ELEMENT FOUND\n");
    printf("========================================\n\n");
    printf("  Name          : %s\n", element_name[index]);
    printf("  Symbol        : %s\n", element_symbol[index]);
    printf("  Atomic Number : %d\n", index + 1);
    printf("  Atomic Weight : %.2f\n", element_weight[index]);

    int atomic = index + 1;
    if (atomic == 1 || atomic == 2 || (atomic >= 6 && atomic <= 10) || (atomic >= 15 && atomic <= 18) ||
            atomic == 34 || atomic == 35 || atomic == 36 || atomic == 53 || atomic == 54 || atomic == 86 || atomic == 118)
        printf("  Type          : Non-metal\n");
    else if (atomic == 5 || atomic == 14 || atomic == 32 || atomic == 33 || atomic == 51 || atomic == 52 || atomic == 85 || atomic == 117)
        printf("  Type          : Metalloid\n");
    else
        printf("  Type          : Metal\n");

    if (metal_price_taka_per_gram[index] > 0)
        printf("  Price         : %.0f Taka/gram\n", metal_price_taka_per_gram[index]);
    if (danger_level[index] >= 3)
        printf("  ** WARNING: Dangerous element! **\n");
    if (is_radioactive[index] == 1)
        printf("  ** WARNING: Radioactive! **\n");

    printf("\n========================================\n");
    printf("Press Enter to continue...");
    getchar();
    getchar();
}

int find_by_number()
{
    int num;
    printf("\nEnter atomic number (1-118): ");
    scanf("%d", &num);
    if (num >= 1 && num <= 118) return num - 1;
    printf("Invalid! Must be between 1 and 118.\n");
    printf("Press Enter to continue...");
    getchar();
    getchar();
    return -1;
}

int find_by_symbol()
{
    char sym[5];
    printf("\nEnter symbol (e.g., H, He, Na): ");
    scanf("%s", sym);
    for (int i = 0; i < 118; i++)
    {
        if (strcmp(sym, element_symbol[i]) == 0)
            return i;
    }
    printf("Symbol not found!\n");
    printf("Press Enter to continue...");
    getchar();
    getchar();
    return -1;
}

int find_by_name()
{
    char nm[25];
    printf("\nEnter name (e.g., Hydrogen, Gold): ");
    scanf("%s", nm);
    for (int i = 0; i < 118; i++)
    {
        if (strcmp(nm, element_name[i]) == 0)
            return i;
    }
    printf("Name not found!\n");
    printf("Press Enter to continue...");
    getchar();
    getchar();
    return -1;
}

int find_by_weight()
{
    double w;
    printf("\nEnter atomic weight (e.g., 12.01): ");
    scanf("%lf", &w);
    for (int i = 0; i < 118; i++)
    {
        if (element_weight[i] >= w - 0.1 && element_weight[i] <= w + 0.1)
            return i;
    }
    printf("No element found with that weight.\n");
    printf("Press Enter to continue...");
    getchar();
    getchar();
    return -1;
}

void show_all_elements()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("           ALL 118 ELEMENTS\n");
    printf("========================================\n\n");
    printf(" No. Symbol  Name               Weight\n");
    printf("----------------------------------------\n");
    for (int i = 0; i < 118; i++)
    {
        printf(" %3d %-4s    %-18s %.2f\n", i+1, element_symbol[i], element_name[i], element_weight[i]);
        if ((i+1) % 20 == 0)
        {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }
    }
    printf("\n========================================\n");
    printf("Press Enter to return to menu...");
    getchar();
    getchar();
}

void show_metal_prices()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("     METAL PRICES (Taka per gram)\n");
    printf("========================================\n\n");
    int count = 0;
    for (int i = 0; i < 118; i++)
    {
        if (metal_price_taka_per_gram[i] > 0)
        {
            printf(" %3d. %-12s (%-2s) = %8.0f Tk/g\n", i+1, element_name[i], element_symbol[i], metal_price_taka_per_gram[i]);
            count++;
        }
    }
    printf("\nTotal metals with price data: %d\n", count);
    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}

void list_dangerous_metals()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("           DANGEROUS METALS\n");
    printf("========================================\n\n");
    int count = 0;
    for (int i = 0; i < 118; i++)
    {
        if (danger_level[i] >= 3)
        {
            printf(" %3d. %-12s (%-2s) - ", i+1, element_name[i], element_symbol[i]);
            if (danger_level[i] == 3) printf("High Danger\n");
            else printf("Extreme Danger\n");
            count++;
        }
    }
    printf("\nTotal dangerous metals: %d\n", count);
    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}

void list_dangerous_gases()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("           DANGEROUS GASES\n");
    printf("========================================\n\n");
    int gas_numbers[] = {1, 7, 8, 9, 17, 36, 54, 86};
    int count = 0;
    for (int j = 0; j < 8; j++)
    {
        int i = gas_numbers[j] - 1;
        printf(" %3d. %-12s (%-2s)\n", i+1, element_name[i], element_symbol[i]);
        count++;
    }
    printf("\nTotal dangerous gases: %d\n", count);
    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}

void list_radioactive()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("        RADIOACTIVE ELEMENTS\n");
    printf("========================================\n\n");
    int count = 0;
    for (int i = 0; i < 118; i++)
    {
        if (is_radioactive[i] == 1)
        {
            printf(" %3d. %-12s (%-2s)\n", i+1, element_name[i], element_symbol[i]);
            count++;
        }
    }
    printf("\nTotal radioactive elements: %d\n", count);
    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}

void show_uses_and_danger()
{
    clear_screen();
    int option, index;
    printf("\n\n");
    printf("========================================\n");
    printf("        USES & DANGER LEVEL\n");
    printf("========================================\n\n");
    printf("How do you want to find the element?\n");
    printf("1. By Atomic Number\n");
    printf("2. By Symbol\n");
    printf("3. By Name\n");
    printf("\nEnter choice: ");
    scanf("%d", &option);

    if (option == 1) index = find_by_number();
    else if (option == 2) index = find_by_symbol();
    else if (option == 3) index = find_by_name();
    else
    {
        printf("Invalid choice!\n");
        printf("Press Enter to continue...");
        getchar();
        getchar();
        return;
    }
    if (index == -1) return;

    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("        %s (%s)\n", element_name[index], element_symbol[index]);
    printf("========================================\n\n");
    printf("  Atomic Number : %d\n", index+1);
    printf("  Atomic Weight : %.2f\n", element_weight[index]);
    printf("  Danger Level  : ");
    if (danger_level[index] == 0) printf("Safe\n");
    else if (danger_level[index] == 1) printf("Low\n");
    else if (danger_level[index] == 2) printf("Medium\n");
    else if (danger_level[index] == 3) printf("High\n");
    else printf("Extreme\n");

    printf("\n  Common Uses:\n");
    if (index == 0)      printf("    - Rocket fuel, ammonia production\n");
    else if (index == 2) printf("    - Rechargeable batteries\n");
    else if (index == 5) printf("    - Diamonds, steel making\n");
    else if (index == 12) printf("    - Aircraft, food cans, wires\n");
    else if (index == 25) printf("    - Construction, magnets\n");
    else if (index == 28) printf("    - Electrical wires, coins\n");
    else if (index == 46) printf("    - Jewelry, electronics\n");
    else if (index == 78) printf("    - Jewelry, catalytic converters\n");
    else if (index == 79) printf("    - Jewelry, investment, electronics\n");
    else if (index == 91) printf("    - Nuclear fuel, weapons\n");
    else printf("    - Various industrial applications\n");

    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}

void show_most_valuable()
{
    clear_screen();
    printf("\n\n");
    printf("========================================\n");
    printf("    MOST VALUABLE ELEMENTS (Tk/g)\n");
    printf("========================================\n\n");
    printf(" 1. Gold (Au)     = 45,000 Taka/gram\n");
    printf("    Uses: Jewelry, electronics, investment\n\n");
    printf(" 2. Rhodium (Rh)  = 700 Taka/gram\n");
    printf("    Uses: Catalytic converters, jewelry\n\n");
    printf(" 3. Hafnium (Hf)  = 800 Taka/gram\n");
    printf("    Uses: Nuclear reactors, alloys\n\n");
    printf(" 4. Iridium (Ir)  = 150 Taka/gram\n");
    printf("    Uses: Spark plugs, electronics\n\n");
    printf(" 5. Silver (Ag)   = 650 Taka/gram\n");
    printf("    Uses: Jewelry, electronics, photography\n");
    printf("\n========================================\n");
    printf("Press Enter to return...");
    getchar();
    getchar();
}
