/*
 * FUN_1004b7e0 at 1004b7e0
 * undefined FUN_1004b7e0(void)
 * Address ranges: 1004b7e0-1004b87b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b7e0(undefined8 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_1 + 1);
  if (*puVar1 != 0) {
    uVar3 = 0;
    if (*puVar1 == 0) {
      puVar2 = (undefined4 *)&DAT_00000004;
      goto LAB_1004b834;
    }
    do {
      puVar2 = (undefined4 *)((uVar3 << 4 | 0xc) + *(int *)((int)param_1 + 4));
LAB_1004b834:
      FUN_1011e240(*puVar2,0xb0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *puVar1);
  }
  FUN_1011e2b0(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

