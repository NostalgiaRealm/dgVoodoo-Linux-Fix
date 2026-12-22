/*
 * FUN_10017b45 at 10017b45
 * undefined4 __fastcall FUN_10017b45(int param_1)
 * Address ranges: 10017b45-10017bfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10017b45(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 0x3308);
  this = (int *)(iVar1 + 0x11c0);
  FUN_1002aff0(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017bcd:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)&local_8;
    FUN_10017bff(piVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_1002aef0(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10014f0c(this);
      goto LAB_10017bcd;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = &local_8;
    puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar4 = 0;
    *puVar3 = FUN_10017bff;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10017be6;
    }
  }
  *this = 0;
LAB_10017be6:
  FUN_1002b9c0(*(int *)(param_1 + 0x3308) + 0x11c0);
  return local_8;
}

