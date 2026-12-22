/*
 * FUN_180022d08 at 180022d08
 * undefined __cdecl FUN_180022d08(longlong * param_1)
 * Address ranges: 180022d08-180022d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022d08(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = FUN_1800230f8(param_1,*(int *)(param_1[1] + 0x2984));
  if ((((int)uVar1 != -1) &&
      (lVar2 = (**(code **)(*param_1 + 0x58))(param_1,uVar1 & 0xffffffff),
      (*(byte *)(lVar2 + 0x9a) & 1) != 0)) && (*(char *)(lVar2 + 0x95) != '\0')) {
    (**(code **)(*param_1 + 0x50))(param_1,0,0);
  }
  return;
}

