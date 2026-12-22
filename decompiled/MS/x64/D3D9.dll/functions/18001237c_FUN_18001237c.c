/*
 * FUN_18001237c at 18001237c
 * undefined4 * __fastcall FUN_18001237c(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 18001237c-1800123f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_18001237c(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  
  *param_1 = *param_2;
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 2));
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    puVar1 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)(uint)param_2[5] * 4);
    *(undefined8 **)(param_1 + 2) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1800fa6b0(puVar1,*(undefined8 **)(param_2 + 2),(ulonglong)(uint)param_2[4] << 2);
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  return param_1;
}

