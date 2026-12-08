/*
 * FUN_18000fa34 at 18000fa34
 * undefined __fastcall FUN_18000fa34(longlong param_1)
 * Address ranges: 18000fa34-18000fadc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000fa34(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x3330);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  *(longlong *)(lVar1 + 0x618) = param_1;
  FUN_18000f450(param_1,'\x01');
  iVar2 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      FUN_1800233a8(*(longlong *)(param_1 + 0xd940 + (longlong)iVar2 * 8));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180027434(param_1 + 0x4260);
  FUN_180013ccc((longlong *)(param_1 + 0x35a0));
  FUN_18000e898(param_1);
  FUN_18004ce38(*(longlong *)(param_1 + 0x3330),*(uint *)(param_1 + 0x3338));
                    /* WARNING: Could not recover jumptable at 0x00018000fad6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

