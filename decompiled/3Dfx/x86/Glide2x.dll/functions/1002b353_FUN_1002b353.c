/*
 * FUN_1002b353 at 1002b353
 * undefined __fastcall FUN_1002b353(int * param_1)
 * Address ranges: 1002b353-1002b3dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b353(int *param_1)

{
  if (*(int *)(param_1[0x4e] + 0x2964) == 0) {
    FUN_1002beba(param_1[0x4e]);
    (**(code **)(*param_1 + 0x4c))(0);
  }
  if (((char)param_1[0x49] != '\0') || (**(char **)(param_1[0x4e] + 0x3170) != '\0')) {
    FUN_1002beba(param_1[0x4e]);
    FUN_1002b3de(param_1,1,0);
    if (*(char *)(*(int *)(param_1[0x4e] + 0x3170) + 3) != '\0') {
      DebugBreak();
    }
  }
  if (*(char *)((int)param_1 + 0x125) != '\0') {
    FUN_1002beba(param_1[0x4e]);
    FUN_1002b3de(param_1,2,0);
  }
  return;
}

