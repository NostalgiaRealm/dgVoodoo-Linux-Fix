/*
 * FUN_1002b6ec at 1002b6ec
 * undefined __fastcall FUN_1002b6ec(int * param_1)
 * Address ranges: 1002b6ec-1002b776
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b6ec(int *param_1)

{
  if (*(int *)(param_1[0x4e] + 0x2964) == 0) {
    FUN_1002c253(param_1[0x4e]);
    (**(code **)(*param_1 + 0x4c))(0);
  }
  if (((char)param_1[0x49] != '\0') || (**(char **)(param_1[0x4e] + 0x3170) != '\0')) {
    FUN_1002c253(param_1[0x4e]);
    FUN_1002b777(param_1,1,0);
    if (*(char *)(*(int *)(param_1[0x4e] + 0x3170) + 3) != '\0') {
      DebugBreak();
    }
  }
  if (*(char *)((int)param_1 + 0x125) != '\0') {
    FUN_1002c253(param_1[0x4e]);
    FUN_1002b777(param_1,2,0);
  }
  return;
}

