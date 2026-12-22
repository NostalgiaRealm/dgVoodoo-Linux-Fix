/*
 * FUN_100c22f9 at 100c22f9
 * undefined4 __fastcall FUN_100c22f9(void * param_1)
 * Address ranges: 100c22f9-100c2363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100c22f9(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c [2];
  
  uVar3 = 0;
  local_c[0] = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  iVar1 = FUN_100c26cc(param_1,(uint *)&stack0x00000004);
  if (iVar1 != 0) {
    iVar2 = FUN_100c2758((void *)(iVar1 + 4),local_c);
    if (iVar2 == 0) {
      local_c[0] = 0xffffffff;
      iVar2 = FUN_100c2758((void *)(iVar1 + 4),local_c);
      if (iVar2 == 0) goto LAB_100c2352;
    }
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
  }
LAB_100c2352:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x1c));
  return uVar3;
}

