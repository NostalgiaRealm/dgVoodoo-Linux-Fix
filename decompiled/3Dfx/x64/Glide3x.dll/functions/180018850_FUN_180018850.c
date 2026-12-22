/*
 * FUN_180018850 at 180018850
 * undefined __fastcall FUN_180018850(longlong * param_1)
 * Address ranges: 180018850-18001891a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018850(longlong *param_1)

{
  if (*(int *)(param_1[0x28] + 0x29fc) == 0) {
    FUN_180020c54(param_1[0x28] + 0x42a0,0,0);
    (**(code **)(*param_1 + 0x98))(param_1);
  }
  if ((*(char *)((longlong)param_1 + 300) != '\0') || (**(char **)(param_1[0x28] + 0x3328) != '\0'))
  {
    FUN_180020c54(param_1[0x28] + 0x42a0,0,0);
    FUN_18001891c((longlong)param_1,1,0);
    if (*(char *)(*(longlong *)(param_1[0x28] + 0x3328) + 3) != '\0') {
      DebugBreak();
    }
  }
  if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
    FUN_180020c54(param_1[0x28] + 0x42a0,0,0);
    FUN_18001891c((longlong)param_1,2,0);
  }
  return;
}

