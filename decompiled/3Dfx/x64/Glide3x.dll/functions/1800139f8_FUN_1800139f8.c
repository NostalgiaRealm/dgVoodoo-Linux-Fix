/*
 * FUN_1800139f8 at 1800139f8
 * undefined __fastcall FUN_1800139f8(longlong * param_1)
 * Address ranges: 1800139f8-180013a46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800139f8(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = FUN_180013d7c(param_1,*(int *)(param_1[1] + 0x29fc));
  if (uVar1 != 0xffffffff) {
    lVar2 = (**(code **)(*param_1 + 0x58))(param_1,uVar1);
    if (((*(byte *)(lVar2 + 0x9a) & 1) != 0) && (*(char *)(lVar2 + 0x95) != '\0')) {
      (**(code **)(*param_1 + 0x50))(param_1,0,0);
    }
  }
  return;
}

