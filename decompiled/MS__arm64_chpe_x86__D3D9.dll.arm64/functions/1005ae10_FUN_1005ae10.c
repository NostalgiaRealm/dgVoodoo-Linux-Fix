/*
 * FUN_1005ae10 at 1005ae10
 * undefined FUN_1005ae10(void)
 * Address ranges: 1005ae10-1005aeab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ae10(undefined8 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_1 + 1);
  if (*puVar1 != 0) {
    uVar3 = 0;
    if (*puVar1 == 0) {
      puVar2 = (undefined4 *)&DAT_00000004;
      goto LAB_1005ae64;
    }
    do {
      puVar2 = (undefined4 *)((uVar3 << 4 | 0xc) + *(int *)((int)param_1 + 4));
LAB_1005ae64:
      FUN_10156200(*puVar2,0x254);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

