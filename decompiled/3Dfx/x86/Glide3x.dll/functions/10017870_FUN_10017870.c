/*
 * FUN_10017870 at 10017870
 * int __fastcall FUN_10017870(int param_1)
 * Address ranges: 10017870-10017931
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10017870(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  int local_8;
  
  local_8 = param_1;
  FUN_100141d1(param_1 + 0x35c0);
  iVar1 = *(int *)(param_1 + 0x3308);
  this = (int *)(iVar1 + 0x11c0);
  local_8 = 0;
  FUN_1002ae60(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017902:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)&local_8;
    FUN_10017932(piVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_1002ad60(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10014fcd(this);
      goto LAB_10017902;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = &local_8;
    puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar4 = 0;
    *puVar3 = FUN_10017932;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10017919;
    }
  }
  *this = 0;
LAB_10017919:
  FUN_1002b850(*(int *)(param_1 + 0x3308) + 0x11c0);
  return local_8;
}

