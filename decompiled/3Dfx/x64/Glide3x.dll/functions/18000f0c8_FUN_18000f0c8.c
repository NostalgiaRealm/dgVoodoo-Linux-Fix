/*
 * FUN_18000f0c8 at 18000f0c8
 * undefined __fastcall FUN_18000f0c8(longlong param_1)
 * Address ranges: 18000f0c8-18000f16e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000f0c8(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x3330);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  if (param_1 != 0) {
    *(longlong *)(lVar1 + 0x618) = param_1;
  }
  FUN_18000eae0(param_1,'\x01');
  for (iVar2 = 0; iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33); iVar2 = iVar2 + 1) {
    FUN_180022484(*(longlong *)(param_1 + 0xd940 + (longlong)iVar2 * 8));
  }
  FUN_1800264c8(param_1 + 0x4260);
  FUN_1800131b8((longlong *)(param_1 + 0x35a0));
  FUN_18000df40(param_1);
  FUN_18004ba28(*(longlong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338));
                    /* WARNING: Could not recover jumptable at 0x00018000f168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

