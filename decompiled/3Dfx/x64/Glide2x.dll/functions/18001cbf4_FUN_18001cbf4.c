/*
 * FUN_18001cbf4 at 18001cbf4
 * undefined __fastcall FUN_18001cbf4(longlong param_1)
 * Address ranges: 18001cbf4-18001cc9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001cbf4(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x31b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  *(longlong *)(lVar1 + 0x618) = param_1;
  FUN_18001c5c8(param_1,'\x01');
  iVar2 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      FUN_18003094c(*(longlong *)(param_1 + 0xcf90 + (longlong)iVar2 * 8));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180034874(param_1 + 0x3ae0);
  FUN_180020824((longlong *)(param_1 + 0x3420));
  FUN_18001ba1c(param_1);
  FUN_18004a82c(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
                    /* WARNING: Could not recover jumptable at 0x00018001cc96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

