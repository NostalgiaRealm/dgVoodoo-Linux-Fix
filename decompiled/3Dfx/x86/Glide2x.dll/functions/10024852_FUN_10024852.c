/*
 * FUN_10024852 at 10024852
 * undefined4 __fastcall FUN_10024852(int param_1)
 * Address ranges: 10024852-10024908
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10024852(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_100248d9:
    piVar2 = *(int **)(iVar1 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)&local_8;
    FUN_10024909(piVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_10035de0(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10021bb1(this);
      goto LAB_100248d9;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = &local_8;
    puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar4 = 0;
    *puVar3 = FUN_10024909;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_100248f0;
    }
  }
  *this = 0;
LAB_100248f0:
  FUN_100368d0(*(int *)(param_1 + 0x3188) + 0x11c0);
  return local_8;
}

