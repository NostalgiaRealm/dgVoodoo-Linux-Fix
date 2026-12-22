/*
 * FUN_1800a31fc at 1800a31fc
 * undefined __fastcall FUN_1800a31fc(longlong * param_1)
 * Address ranges: 1800a31fc-1800a3251
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a31fc(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*param_1 + 0x38);
  lVar1 = *(longlong *)(lVar2 + 0x1cf60);
  lVar2 = (ulonglong)*(uint *)(lVar2 + 0x68) * 0x1b00;
  FUN_1800e367c(*(longlong *)(lVar2 + 0x1e48 + lVar1),*(ulonglong *)(*param_1 + 0x40),
                *(uint *)(param_1 + 1),lVar1 + 0x2010 + lVar2,(longlong)param_1 + 0xc,
                (undefined8 *)((longlong)param_1 + 0x3c));
  return;
}

