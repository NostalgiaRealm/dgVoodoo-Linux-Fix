/*
 * FUN_10024dcd at 10024dcd
 * int __fastcall FUN_10024dcd(int param_1)
 * Address ranges: 10024dcd-10024e91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10024dcd(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  int local_8;
  
  local_8 = param_1;
  FUN_1002169b(param_1 + 0x3440);
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  local_8 = 0;
  FUN_10036910(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024e60:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)&local_8;
    FUN_10024e92(piVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_10036810(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10022491(this);
      goto LAB_10024e60;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = &local_8;
    puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar4 = 0;
    *puVar3 = FUN_10024e92;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10024e79;
    }
  }
  *this = 0;
LAB_10024e79:
  FUN_100372e0(*(int *)(param_1 + 0x3188) + 0x11c0);
  return local_8;
}

