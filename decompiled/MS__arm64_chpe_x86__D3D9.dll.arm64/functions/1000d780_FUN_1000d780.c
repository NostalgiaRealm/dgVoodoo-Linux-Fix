/*
 * FUN_1000d780 at 1000d780
 * undefined FUN_1000d780(void)
 * Address ranges: 1000d780-1000d85b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d780(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0xe04);
  if (*puVar1 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xe00) + uVar4 * 4) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] =
             (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] +
             (ulonglong)*(uint *)(param_2 + 0x68);
        uVar5 = *puVar1;
        if (uVar4 < uVar5) {
          uVar4 = uVar4 + 1;
          if (uVar4 < uVar5) {
            do {
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0xe00) + uVar4 * 4);
              uVar4 = uVar4 + 1;
              puVar2[-1] = *puVar2;
              uVar5 = *(uint *)(param_1 + 0xe04);
            } while (uVar4 < uVar5);
          }
          *puVar1 = uVar5 - 1;
        }
        iVar3 = 0;
        if (param_2 != 0) {
          iVar3 = param_2 + 0x70;
        }
        FUN_10001d80(param_1,iVar3);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}

