/*
 * FUN_18001d094 at 18001d094
 * undefined __fastcall FUN_18001d094(longlong param_1)
 * Address ranges: 18001d094-18001d13c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d094(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x31b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  *(longlong *)(lVar1 + 0x618) = param_1;
  FUN_18001ca68(param_1,'\x01');
  iVar2 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      FUN_180030df4(*(longlong *)(param_1 + 0xcf90 + (longlong)iVar2 * 8));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180034d1c(param_1 + 0x3ae0);
  FUN_180020ccc((longlong *)(param_1 + 0x3420));
  FUN_18001bebc(param_1);
  FUN_18004acd4(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
                    /* WARNING: Could not recover jumptable at 0x00018001d136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

