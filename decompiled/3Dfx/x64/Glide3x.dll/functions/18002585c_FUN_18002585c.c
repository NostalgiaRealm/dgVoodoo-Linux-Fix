/*
 * FUN_18002585c at 18002585c
 * undefined __fastcall FUN_18002585c(longlong * param_1, undefined8 param_2, undefined8 param_3, longlong * param_4)
 * Address ranges: 18002585c-180025926
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002585c(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  if (*(int *)(param_1[0x28] + 0x29fc) == 0) {
    FUN_1800267bc(param_1[0x28] + 0x4260,0,0,param_4);
    (**(code **)(*param_1 + 0x98))(param_1);
  }
  if ((*(char *)((longlong)param_1 + 300) != '\0') || (**(char **)(param_1[0x28] + 0x3328) != '\0'))
  {
    FUN_1800267bc(param_1[0x28] + 0x4260,0,0,param_4);
    FUN_180025928((longlong)param_1,1,0,param_4);
    if (*(char *)(*(longlong *)(param_1[0x28] + 0x3328) + 3) != '\0') {
      DebugBreak();
    }
  }
  if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
    FUN_1800267bc(param_1[0x28] + 0x4260,0,0,param_4);
    FUN_180025928((longlong)param_1,2,0,param_4);
  }
  return;
}

