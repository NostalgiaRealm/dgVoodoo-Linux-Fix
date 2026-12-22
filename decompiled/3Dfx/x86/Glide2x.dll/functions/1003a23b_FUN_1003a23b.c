/*
 * FUN_1003a23b at 1003a23b
 * undefined1 __fastcall FUN_1003a23b(void * param_1)
 * Address ranges: 1003a23b-1003a2db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1003a23b(void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  uint local_10;
  LPCRITICAL_SECTION local_c;
  
  local_10 = 0;
  local_c = (LPCRITICAL_SECTION)((int)param_1 + 0x1c);
  EnterCriticalSection(local_c);
  uVar4 = 1;
  iVar1 = FUN_1003a3f1(param_1,(uint *)&stack0x00000004);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1003a47d((void *)(iVar1 + 4),&local_10);
    if (piVar2 == (int *)0x0) {
      local_10 = 0xffffffff;
      piVar2 = (int *)FUN_1003a47d((void *)(iVar1 + 4),&local_10);
      if (piVar2 == (int *)0x0) goto LAB_1003a2c7;
    }
    if ((piVar2[3] == 0) || (*(int *)(*piVar2 + 0x20) == 3)) {
      uVar5 = (**(code **)(**(int **)(*piVar2 + 0xc) + 0x20))(*(int **)(*piVar2 + 0xc));
      uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
      if (((uint)piVar2[5] <= uVar3) &&
         (((uint)piVar2[5] < uVar3 || ((uint)piVar2[4] <= (uint)uVar5)))) goto LAB_1003a2c7;
    }
    uVar4 = 0;
  }
LAB_1003a2c7:
  LeaveCriticalSection(local_c);
  return uVar4;
}

