/*
 * FUN_18001c3b8 at 18001c3b8
 * undefined __fastcall FUN_18001c3b8(longlong param_1)
 * Address ranges: 18001c3b8-18001c45e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c3b8(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x31b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  if (param_1 != 0) {
    *(longlong *)(lVar1 + 0x618) = param_1;
  }
  FUN_18001bd88(param_1,'\x01');
  for (iVar2 = 0; iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33); iVar2 = iVar2 + 1) {
    FUN_18002fc7c(*(longlong *)(param_1 + 0xcf90 + (longlong)iVar2 * 8));
  }
  FUN_180033b60(param_1 + 0x3ae0);
  FUN_18001fe5c((longlong *)(param_1 + 0x3420));
  FUN_18001b1f4(param_1);
  FUN_180049b1c(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8));
                    /* WARNING: Could not recover jumptable at 0x00018001c458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

