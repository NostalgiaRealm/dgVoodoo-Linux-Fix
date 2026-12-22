/*
 * FUN_10052e10 at 10052e10
 * undefined FUN_10052e10(void)
 * Address ranges: 10052e10-100530c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052e10(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = FUN_1008d950(param_2,&DAT_100a87b0,0x10);
  if (iVar2 == 0) {
    puVar5 = (uint *)(param_1 + 0x1c);
    uVar4 = *puVar5;
    if (uVar4 != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x18) + uVar3 * 4) == param_3) {
          if (uVar3 == 0xffffffff) {
            return;
          }
          uVar3 = uVar3 + 1;
          if (uVar3 < uVar4) {
            do {
              puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar3 * 4);
              uVar3 = uVar3 + 1;
              puVar1[-1] = *puVar1;
            } while (uVar3 < *(uint *)(param_1 + 0x1c));
          }
LAB_10052f58:
          *puVar5 = *puVar5 - 1;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
  }
  else {
    iVar2 = FUN_1008d950(param_2,&DAT_100a87c0,0x10);
    if (iVar2 == 0) {
      puVar5 = (uint *)(param_1 + 0x28);
      uVar4 = *puVar5;
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          if (*(int *)(*(int *)(param_1 + 0x24) + uVar3 * 4) == param_3) {
            if (uVar3 == 0xffffffff) {
              return;
            }
            uVar3 = uVar3 + 1;
            if (uVar3 < uVar4) {
              do {
                puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4);
                uVar3 = uVar3 + 1;
                puVar1[-1] = *puVar1;
              } while (uVar3 < *(uint *)(param_1 + 0x28));
            }
            goto LAB_10052f58;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
    }
    else {
      iVar2 = FUN_1008d950(param_2,&DAT_100a87d0,0x10);
      if (iVar2 == 0) {
        uVar4 = *(uint *)(param_1 + 0x34);
        if (uVar4 != 0) {
          uVar3 = 0;
          do {
            if (*(int *)(*(int *)(param_1 + 0x30) + uVar3 * 4) == param_3) {
              if (uVar3 == 0xffffffff) {
                return;
              }
              uVar3 = uVar3 + 1;
              if (uVar3 < uVar4) {
                do {
                  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + uVar3 * 4);
                  uVar3 = uVar3 + 1;
                  puVar1[-1] = *puVar1;
                } while (uVar3 < *(uint *)(param_1 + 0x34));
              }
              *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) - 1;
              return;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar4);
        }
      }
      else {
        iVar2 = FUN_1008d950(param_2,&DAT_100a87e0,0x10);
        if ((iVar2 == 0) && (uVar4 = *(uint *)(param_1 + 0x40), uVar4 != 0)) {
          uVar3 = 0;
          do {
            if (*(int *)(*(int *)(param_1 + 0x3c) + uVar3 * 4) == param_3) {
              if (uVar3 == 0xffffffff) {
                return;
              }
              uVar3 = uVar3 + 1;
              if (uVar3 < uVar4) {
                do {
                  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x3c) + uVar3 * 4);
                  uVar3 = uVar3 + 1;
                  puVar1[-1] = *puVar1;
                  uVar4 = *(uint *)(param_1 + 0x40);
                } while (uVar3 < uVar4);
              }
              else {
                uVar4 = *(uint *)(param_1 + 0x40);
              }
              *(uint *)(param_1 + 0x40) = uVar4 - 1;
              return;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar4);
        }
      }
    }
  }
  return;
}

