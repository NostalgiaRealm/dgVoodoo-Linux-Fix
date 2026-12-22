/*
 * FUN_10024ea8 at 10024ea8
 * undefined __fastcall FUN_10024ea8(int param_1)
 * Address ranges: 10024ea8-10024f51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024ea8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10036910(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024f28:
    **(int **)(iVar1 + 0x1310) = param_1;
    guMPInit();
  }
  else {
    puVar2 = (undefined4 *)FUN_10036810(this,4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10022491(this);
      goto LAB_10024f28;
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
      goto LAB_10024f3f;
    }
  }
  *this = 0;
LAB_10024f3f:
  FUN_100372e0(*(int *)(param_1 + 0x3188) + 0x11c0);
  return;
}

