/*
 * FUN_18004e100 at 18004e100
 * undefined FUN_18004e100(void)
 * Address ranges: 18004e100-18004e187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e100(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong local_30 [2];
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  local_30[0] = lVar2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar1 + 0xf888);
  uVar3 = FUN_1800511d0(lVar1 + 0xf808,lVar2);
  if (((uVar3 & 1) == 0) &&
     (puVar4 = (undefined8 *)FUN_180051a20(lVar1 + 0xf830,local_30), puVar4 != (undefined8 *)0x0)) {
    FUN_180051638(lVar1 + 0xf808,lVar2,*puVar4,1);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar1 + 0xf888);
  return;
}

