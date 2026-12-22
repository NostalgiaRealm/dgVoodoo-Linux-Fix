/*
 * FUN_180026f70 at 180026f70
 * undefined __fastcall FUN_180026f70(longlong * param_1)
 * Address ranges: 180026f70-180026fd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026f70(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  lVar2 = param_1[7];
  FUN_18002e054(lVar1 + 0x3b60,0,0);
  FUN_180048814(*(longlong *)(*(longlong *)(lVar1 + 0x31c0) + 0x1548),*(ulonglong *)(lVar1 + 0x3200)
                ,*(longlong *)(lVar1 + 0x31c0) + 0x1710,(longlong)(param_1 + 1),(int)lVar2);
  return;
}

