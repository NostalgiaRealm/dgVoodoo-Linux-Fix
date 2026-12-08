/*
 * FUN_1009f38f at 1009f38f
 * undefined4 __fastcall FUN_1009f38f(void * param_1)
 * Address ranges: 1009f38f-1009f3f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1009f38f(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c [2];
  
  uVar3 = 0;
  local_c[0] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar1 = FUN_1009f767(param_1,(uint *)&stack0x00000004);
  if (iVar1 != 0) {
    iVar2 = FUN_1009f7f1((void *)(iVar1 + 4),local_c);
    if (iVar2 == 0) {
      local_c[0] = 0xffffffff;
      iVar2 = FUN_1009f7f1((void *)(iVar1 + 4),local_c);
      if (iVar2 == 0) goto LAB_1009f3e8;
    }
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
  }
LAB_1009f3e8:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return uVar3;
}

