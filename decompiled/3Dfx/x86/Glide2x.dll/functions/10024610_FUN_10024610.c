/*
 * FUN_10024610 at 10024610
 * undefined __fastcall FUN_10024610(int param_1)
 * Address ranges: 10024610-100246af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024610(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1002468f:
    **(int **)(iVar1 + 0x1310) = param_1;
  }
  else {
    puVar2 = (undefined4 *)FUN_10035de0(this,4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10021bb1(this);
      goto LAB_1002468f;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 4;
    puVar3 = (undefined4 *)((int)puVar2 + 0xfU & 0xfffffffc);
    puVar2[2] = param_1;
    *puVar3 = 0;
    *puVar2 = guMPInit;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1002469d;
    }
  }
  *this = 0;
LAB_1002469d:
  FUN_100368d0(*(int *)(param_1 + 0x3188) + 0x11c0);
  return;
}

