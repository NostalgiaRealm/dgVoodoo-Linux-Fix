/*
 * FUN_180051800 at 180051800
 * undefined FUN_180051800(void)
 * Address ranges: 180051800-180051887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051800(longlong *param_1)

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
  uVar3 = FUN_180053350(lVar1 + 0xf808,lVar2);
  if (((uVar3 & 1) == 0) &&
     (puVar4 = (undefined8 *)FUN_180053b88(lVar1 + 0xf830,local_30), puVar4 != (undefined8 *)0x0)) {
    FUN_1800537a8(lVar1 + 0xf808,lVar2,*puVar4,1);
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar1 + 0xf888);
  return;
}

