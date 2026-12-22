/*
 * FUN_1000be60 at 1000be60
 * undefined FUN_1000be60(void)
 * Address ranges: 1000be60-1000c117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000be60(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = FUN_10083530(param_2,&DAT_1009d5f0,0x10);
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
LAB_1000bfa8:
          *puVar5 = *puVar5 - 1;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
  }
  else {
    iVar2 = FUN_10083530(param_2,&DAT_1009d600,0x10);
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
            goto LAB_1000bfa8;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
    }
    else {
      iVar2 = FUN_10083530(param_2,&DAT_1009d610,0x10);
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
        iVar2 = FUN_10083530(param_2,&DAT_1009d620,0x10);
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

