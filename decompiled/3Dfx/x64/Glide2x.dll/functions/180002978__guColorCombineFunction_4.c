/*
 * _guColorCombineFunction@4 at 180002978
 * undefined __fastcall _guColorCombineFunction@4(int param_1)
 * Address ranges: 180002978-18000297c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_180005858
 */

void _guColorCombineFunction_4(int param_1)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  
                    /* 0x2978  108  _guColorCombineFunction@4
                       0x2978  265  guColorCombineFunction */
  uVar4 = 8;
  if (param_1 < 9) {
    if (param_1 == 8) {
LAB_18000594f:
      puVar2 = FUN_180014a10();
      cVar8 = '\0';
      uVar5 = 0;
      uVar7 = 0;
      uVar6 = 1;
      uVar4 = 1;
      uVar3 = 5;
      goto LAB_180005a84;
    }
    uVar3 = 0;
    uVar7 = 0;
    cVar8 = '\0';
    if (param_1 == 0) {
      puVar2 = FUN_180014a10();
      cVar8 = (char)uVar3;
      uVar5 = 1;
      uVar4 = 0;
      uVar6 = 2;
      uVar7 = uVar3;
      goto LAB_180005a84;
    }
    if (param_1 == 1) {
      puVar2 = FUN_180014a10();
      uVar3 = 1;
      cVar8 = (char)uVar7;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      uVar4 = 1;
      cVar1 = '\0';
      if (param_1 != 2) {
        if (param_1 != 3) {
          if (param_1 == 4) {
            uVar5 = uVar4;
            uVar4 = 8;
            puVar2 = FUN_180014a10();
          }
          else {
            if (param_1 != 5) {
              if (param_1 != 6) {
                if (param_1 != 7) {
                  return;
                }
                cVar8 = '\x01';
              }
              puVar2 = FUN_180014a10();
              uVar5 = 0;
              uVar3 = 3;
              uVar6 = uVar4;
              goto LAB_180005a84;
            }
            puVar2 = FUN_180014a10();
            uVar4 = uVar5;
          }
          cVar8 = (char)uVar7;
          goto LAB_180005a7c;
        }
        cVar1 = '\x01';
      }
      cVar8 = cVar1;
      uVar3 = uVar4;
      puVar2 = FUN_180014a10();
      uVar5 = 0;
    }
    uVar4 = 0;
    uVar6 = 2;
  }
  else {
    if (param_1 != 9) {
      if (param_1 != 10) {
        if (param_1 == 0xb) {
          puVar2 = FUN_180014a10();
          cVar8 = '\0';
          uVar5 = 0;
          uVar7 = 0;
          uVar3 = 4;
          uVar6 = 1;
          goto LAB_180005a84;
        }
        if (param_1 == 0xc) {
          puVar2 = FUN_180014a10();
          cVar8 = '\0';
          uVar5 = 0;
          uVar7 = 0;
          uVar3 = 6;
          uVar6 = 1;
          goto LAB_180005a84;
        }
        if (param_1 == 0xd) {
          puVar2 = FUN_180014a10();
          cVar8 = '\0';
          uVar7 = 0;
          uVar3 = 7;
          uVar5 = 1;
          uVar4 = 4;
          uVar6 = 0;
          goto LAB_180005a84;
        }
        if (param_1 != 0xe) {
          if (param_1 != 0xf) {
            if (param_1 != 0x10) {
              return;
            }
            puVar2 = FUN_180014a10();
            cVar8 = '\0';
            uVar4 = 0;
            uVar5 = 1;
            uVar7 = 1;
            uVar3 = 0;
            uVar6 = 2;
            goto LAB_180005a84;
          }
          goto LAB_18000594f;
        }
      }
      puVar2 = FUN_180014a10();
      cVar8 = '\0';
      uVar5 = 0;
      uVar7 = 0;
      uVar3 = 4;
      uVar4 = 3;
      uVar6 = 1;
      goto LAB_180005a84;
    }
    puVar2 = FUN_180014a10();
    cVar8 = '\0';
    uVar7 = 0;
    uVar5 = 1;
    uVar4 = 3;
LAB_180005a7c:
    uVar3 = 3;
    uVar6 = uVar5;
  }
LAB_180005a84:
  FUN_18001615c((longlong)puVar2,uVar3,uVar4,uVar5,uVar6,uVar7,cVar8);
  return;
}

