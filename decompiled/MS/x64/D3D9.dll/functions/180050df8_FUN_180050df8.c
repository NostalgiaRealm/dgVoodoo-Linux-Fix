/*
 * FUN_180050df8 at 180050df8
 * undefined __fastcall FUN_180050df8(undefined8 * param_1)
 * Address ranges: 180050df8-180050e3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050df8(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  
  uVar1 = *(uint *)(param_1 + 1);
  plVar2 = (longlong *)*param_1;
  FUN_18005f3f0(plVar2,uVar1,*(float *)((longlong)param_1 + 0xc));
  if ((uVar1 < 0x35) && ((0x10000000004080U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0)) {
    *(undefined1 *)(plVar2 + 0x2032) = 1;
  }
  return;
}

