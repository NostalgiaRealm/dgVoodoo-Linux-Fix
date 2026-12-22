/*
 * FUN_180027f28 at 180027f28
 * longlong * __cdecl FUN_180027f28(longlong * param_1)
 * Address ranges: 180027f28-180027ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180027f28(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong *extraout_x0;
  
  plVar2 = param_1;
  if (*(int *)(param_1[0x28] + 0x2984) == 0) {
    FUN_1800306b8(param_1[0x28] + 0x3b60,0,0);
    plVar2 = (longlong *)(**(code **)(*param_1 + 0x98))(param_1,0);
  }
  if ((*(char *)((longlong)param_1 + 300) != '\0') || (**(char **)(param_1[0x28] + 0x31a8) != '\0'))
  {
    FUN_1800306b8(param_1[0x28] + 0x3b60,0,0);
    uVar1 = FUN_180028068((longlong)param_1,1,0);
    plVar2 = (longlong *)(ulonglong)uVar1;
    if (*(char *)(*(longlong *)(param_1[0x28] + 0x31a8) + 3) != '\0') {
      DebugBreak();
      plVar2 = extraout_x0;
    }
  }
  if (*(char *)((longlong)param_1 + 0x12d) != '\0') {
    FUN_1800306b8(param_1[0x28] + 0x3b60,0,0);
    uVar1 = FUN_180028068((longlong)param_1,2,0);
    plVar2 = (longlong *)(ulonglong)uVar1;
  }
  return plVar2;
}

