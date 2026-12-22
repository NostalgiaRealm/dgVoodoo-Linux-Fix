/*
 * FUN_100178f3 at 100178f3
 * undefined __fastcall FUN_100178f3(int param_1)
 * Address ranges: 100178f3-1001799c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100178f3(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3308);
  this = (int *)(iVar1 + 0x11c0);
  FUN_1002aff0(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017973:
    **(int **)(iVar1 + 0x1310) = param_1;
    FUN_1000acae();
  }
  else {
    puVar2 = (undefined4 *)FUN_1002aef0(this,4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10014f0c(this);
      goto LAB_10017973;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 4;
    puVar3 = (undefined4 *)((int)puVar2 + 0xfU & 0xfffffffc);
    puVar2[2] = param_1;
    *puVar3 = 0;
    *puVar2 = FUN_1000acae;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1001798a;
    }
  }
  *this = 0;
LAB_1001798a:
  FUN_1002b9c0(*(int *)(param_1 + 0x3308) + 0x11c0);
  return;
}

