/*
 * FUN_1000d940 at 1000d940
 * undefined FUN_1000d940(void)
 * Address ranges: 1000d940-1000da37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d940(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0xe1c);
  if (*puVar1 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xe18) + uVar4 * 4) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_2 + 0xb0) == 0) && (*(int *)(param_1 + 0xdc8) == 1)) {
          (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] =
               (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] +
               (ulonglong)*(uint *)(param_2 + 0xb4);
        }
        uVar5 = *puVar1;
        if (uVar4 < uVar5) {
          uVar4 = uVar4 + 1;
          if (uVar4 < uVar5) {
            do {
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0xe18) + uVar4 * 4);
              uVar4 = uVar4 + 1;
              puVar2[-1] = *puVar2;
              uVar5 = *(uint *)(param_1 + 0xe1c);
            } while (uVar4 < uVar5);
          }
          *puVar1 = uVar5 - 1;
        }
        iVar3 = 0;
        if (param_2 != 0) {
          iVar3 = param_2 + 0xc0;
        }
        FUN_10001d80(param_1,iVar3);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}

