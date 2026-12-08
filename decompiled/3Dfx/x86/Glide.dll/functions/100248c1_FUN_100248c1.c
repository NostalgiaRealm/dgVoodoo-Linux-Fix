/*
 * FUN_100248c1 at 100248c1
 * int __fastcall FUN_100248c1(int param_1)
 * Address ranges: 100248c1-10024982
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100248c1(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  int local_8;
  
  local_8 = param_1;
  FUN_10021146(param_1 + 0x3440);
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  local_8 = 0;
  FUN_10036270(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024953:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)&local_8;
    FUN_10024983(piVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_10036170(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10021f3a(this);
      goto LAB_10024953;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = &local_8;
    puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar4 = 0;
    *puVar3 = FUN_10024983;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1002496a;
    }
  }
  *this = 0;
LAB_1002496a:
  FUN_10036c60(*(int *)(param_1 + 0x3188) + 0x11c0);
  return local_8;
}

