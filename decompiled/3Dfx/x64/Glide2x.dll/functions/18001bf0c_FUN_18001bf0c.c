/*
 * FUN_18001bf0c at 18001bf0c
 * undefined __fastcall FUN_18001bf0c(longlong param_1)
 * Address ranges: 18001bf0c-18001bfb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001bf0c(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x31b0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  if (param_1 != 0) {
    *(longlong *)(lVar1 + 0x618) = param_1;
  }
  FUN_18001b8dc(param_1,'\x01');
  for (iVar2 = 0; iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33); iVar2 = iVar2 + 1) {
    FUN_18002f7c8(*(longlong *)(param_1 + 0xcf90 + (longlong)iVar2 * 8));
  }
  FUN_1800336ac(param_1 + 0x3ae0);
  FUN_18001f9a8((longlong *)(param_1 + 0x3420));
  FUN_18001ad48(param_1);
  FUN_180049668(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8));
                    /* WARNING: Could not recover jumptable at 0x00018001bfac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

