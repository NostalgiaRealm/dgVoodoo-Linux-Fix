/*
 * FUN_10024b0f at 10024b0f
 * undefined __fastcall FUN_10024b0f(int param_1)
 * Address ranges: 10024b0f-10024bb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024b0f(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10036580(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024b8f:
    **(int **)(iVar1 + 0x1310) = param_1;
    guMPInit();
  }
  else {
    puVar2 = (undefined4 *)FUN_10036480(this,4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_100220f8(this);
      goto LAB_10024b8f;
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
      goto LAB_10024ba6;
    }
  }
  *this = 0;
LAB_10024ba6:
  FUN_10036f50(*(int *)(param_1 + 0x3188) + 0x11c0);
  return;
}

