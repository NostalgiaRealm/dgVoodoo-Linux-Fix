/*
 * FUN_180008ed4 at 180008ed4
 * undefined4 * __fastcall FUN_180008ed4(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 180008ed4-180008fb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_180008ed4(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  
  *param_1 = *param_2;
  FUN_18005c338(*(LPVOID *)(param_1 + 2));
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    puVar1 = (undefined8 *)thunk_FUN_18005c314((ulonglong)(uint)param_2[5] * 4);
    *(undefined8 **)(param_1 + 2) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18005dd90(puVar1,*(undefined8 **)(param_2 + 2),(ulonglong)(uint)param_2[4] << 2);
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  FUN_18005c338(*(LPVOID *)(param_1 + 6));
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (param_2[8] != 0) {
    puVar1 = (undefined8 *)thunk_FUN_18005c314((ulonglong)(uint)param_2[9] * 8);
    *(undefined8 **)(param_1 + 6) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18005dd90(puVar1,*(undefined8 **)(param_2 + 6),(ulonglong)(uint)param_2[8] << 3);
      param_1[8] = param_2[8];
      param_1[9] = param_2[9];
    }
  }
  return param_1;
}

