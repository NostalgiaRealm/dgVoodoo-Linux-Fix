/*
 * FUN_100400a4 at 100400a4
 * undefined4 __fastcall FUN_100400a4(void * param_1)
 * Address ranges: 100400a4-1004010e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100400a4(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c [2];
  
  uVar3 = 0;
  local_c[0] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar1 = FUN_10040305(param_1,(uint *)&stack0x00000004);
  if (iVar1 != 0) {
    iVar2 = FUN_10040391((void *)(iVar1 + 4),local_c);
    if (iVar2 == 0) {
      local_c[0] = 0xffffffff;
      iVar2 = FUN_10040391((void *)(iVar1 + 4),local_c);
      if (iVar2 == 0) goto LAB_100400fd;
    }
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
  }
LAB_100400fd:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return uVar3;
}

