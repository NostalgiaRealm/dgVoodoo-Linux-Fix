/*
 * FUN_1800a4700 at 1800a4700
 * undefined __fastcall FUN_1800a4700(longlong * param_1)
 * Address ranges: 1800a4700-1800a4755
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a4700(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*param_1 + 0x38);
  lVar1 = *(longlong *)(lVar2 + 0x1cf10);
  lVar2 = (ulonglong)*(uint *)(lVar2 + 0x28) * 0x1b00;
  FUN_1800e58e0(*(longlong *)(lVar2 + 0x1e48 + lVar1),*(ulonglong *)(*param_1 + 0x40),
                *(uint *)(param_1 + 1),lVar1 + 0x2010 + lVar2,(longlong)param_1 + 0xc,
                (undefined8 *)((longlong)param_1 + 0x3c));
  return;
}

