/*
 * FUN_100e0c90 at 100e0c90
 * undefined FUN_100e0c90(void)
 * Address ranges: 100e0c90-100e11cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100e0c90(int param_1,uint *param_2,int param_3,int param_4,ulonglong param_5,
                   ulonglong param_6,int param_7,byte param_8,byte param_9,undefined4 param_10,
                   byte param_11,undefined4 param_12,byte param_13)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = (uint)param_5;
  if (((uVar5 - 0x17 & 0xfffffffa) == 0) ||
     (uVar6 = 0, uVar5 == 9 && param_3 != 0x1c || uVar5 == 0xb)) {
    uVar6 = 2;
  }
  if ((uVar5 - 0x46 < 8) && ((0xdbU >> (ulonglong)(uVar5 - 0x46 & 0x1f) & 1) != 0)) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  if ((uVar5 < 0x37) && ((0x40020400010404U >> (param_5 & 0x3f) & 1) != 0)) {
    uVar9 = 0x20;
  }
  else {
    uVar9 = 0;
  }
  if ((uVar5 == 0x38 || uVar5 == 0x21) || (uVar2 = 0, uVar5 == 9 && param_3 == 0x1c)) {
    uVar2 = 0x20;
  }
  uVar1 = (uint)param_6;
  if (((uVar1 - 0x17 & 0xfffffffa) == 0) ||
     (uVar3 = 0, uVar1 == 9 && param_4 != 0x1c || uVar1 == 0xb)) {
    uVar3 = 1;
  }
  if ((uVar1 < 0x37) && ((0x40020400010404U >> (param_6 & 0x3f) & 1) != 0)) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 0;
  }
  if ((uVar1 == 0x38 || uVar1 == 0x21) || (uVar7 = 0, uVar1 == 9 && param_4 == 0x1c)) {
    uVar7 = 0x10;
  }
  *param_2 = 0;
  uVar3 = uVar2 | uVar9 | uVar7 | uVar8 | (uint)(uVar5 - 0x44 < 2) << 3 | uVar4 | uVar6 | uVar3;
  uVar6 = 2;
  if ((uVar3 < 0x31) && ((0x1000200040000U >> uVar3 & 1) != 0)) {
    if (*(char *)(param_1 + 0x1cf18) == '\0') {
      uVar6 = 0;
    }
    uVar4 = (uint)param_8 |
            ((uint)param_9 |
            (uVar6 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
            (uint)param_11) << 3) << 1;
    uVar5 = 0x80000025;
    goto LAB_100e0e28;
  }
  uVar4 = (uint)param_8;
  if (uVar3 == 0) {
    if (uVar1 == 0x3c) {
      if (uVar5 == 0x3c) {
        uVar5 = 0xfff00002;
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar5 = 0xfff00000;
        }
        uVar5 = *(uint *)(&DAT_10187760 + param_3 * 4) & 0xf | (uVar5 | param_11) << 0xb;
      }
      else {
        uVar5 = 3;
      }
    }
    else {
      if (*(char *)(param_1 + 0x1cf18) == '\0') {
        uVar6 = 0;
      }
      uVar5 = *(uint *)(&DAT_10187760 + param_3 * 4) & 0xf |
              (uVar4 | ((uint)param_9 | (uVar6 | (param_13 | 0xfffc0000) << 2 | (uint)param_11) << 3
                       ) << 1) << 7;
    }
    *param_2 = uVar5;
    if (param_3 != param_4 || -1 < (int)uVar5) {
      return param_2;
    }
    uVar5 = uVar5 | 0x20000;
    goto LAB_100e11bc;
  }
  if (uVar3 == 1) {
    if ((*(char *)(param_4 + 0x10187730) == '\0') || (*(char *)(param_3 + 0x10187730) == '\0')) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if (*(char *)(param_1 + 0x1cf18) == '\0') {
      uVar6 = 0;
    }
    uVar5 = *(uint *)(&DAT_10187760 + param_3 * 4) & 0xf |
            (uVar4 | ((uint)param_9 | (uVar6 | (uVar5 | param_13) << 2 | (uint)param_11) << 3) << 1)
            << 7;
LAB_100e0ff8:
    uVar5 = uVar5 | 0x80000010;
  }
  else {
    uVar9 = (uint)param_8;
    if (uVar3 == 2) {
      if (uVar1 == 0x3c) {
        uVar5 = 10;
        goto LAB_100e11bc;
      }
      uVar5 = 3;
      if (param_7 != 0) {
        uVar5 = 4;
      }
      uVar2 = 0xfffc0000;
      if (param_8 != 0 || param_9 != 0) {
        uVar2 = 0xfffc0008;
      }
      if (*(char *)(param_1 + 0x1cf18) == '\0') {
        uVar6 = 0;
      }
      uVar4 = uVar4 | ((uint)param_9 | (uVar6 | (uVar2 | param_13) << 2 | (uint)param_11) << 3) << 1
      ;
      if (uVar9 == param_9 && param_11 == 0) {
        uVar5 = 6;
      }
    }
    else {
      if (uVar3 == 3) {
        uVar5 = 3;
        if (param_7 != 0) {
          uVar5 = 4;
        }
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar6 = 0;
        }
        if (uVar4 == param_9 && param_11 == 0) {
          uVar5 = 6;
        }
        uVar5 = uVar5 | (uVar9 | ((uint)param_9 |
                                 (uVar6 | ((uint)param_13 |
                                          (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                                 (uint)param_11) << 3) << 1) << 7;
        goto LAB_100e0ff8;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar6 = 0;
        }
        uVar4 = uVar9 | ((uint)param_9 |
                        (uVar6 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                        (uint)param_11) << 3) << 1;
        uVar5 = 0x80000006;
      }
      else if (uVar3 == 5) {
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar6 = 0;
        }
        uVar4 = uVar9 | ((uint)param_9 |
                        (uVar6 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                        (uint)param_11) << 3) << 1;
        uVar5 = 0x80000016;
      }
      else {
        if (uVar3 == 8) {
          if (*(char *)(param_1 + 0x1cf18) == '\0') {
            uVar6 = 0;
          }
          uVar5 = ((uint)param_8 |
                  ((uint)param_9 |
                  (uVar6 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                  (uint)param_11) << 3) << 1) << 7 | 0x80000007;
          goto LAB_100e11bc;
        }
        if (uVar3 != 9) {
          return param_2;
        }
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar6 = 0;
        }
        uVar4 = (uint)param_8 |
                ((uint)param_9 |
                (uVar6 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                (uint)param_11) << 3) << 1;
        uVar5 = 0x80000017;
      }
    }
LAB_100e0e28:
    uVar5 = uVar5 | uVar4 << 7;
  }
LAB_100e11bc:
  *param_2 = uVar5;
  return param_2;
}

