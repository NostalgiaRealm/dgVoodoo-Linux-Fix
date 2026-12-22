/*
 * FUN_10017a65 at 10017a65
 * undefined __thiscall FUN_10017a65(void * this, int param_1)
 * Address ranges: 10017a65-10017b32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10017a65(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_10014109((int)this + 0x35c0);
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002aff0(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017afa:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_10017b33(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002aef0(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10014f0c(this_00);
      goto LAB_10017afa;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_10017b33;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10017b17;
    }
  }
  *this_00 = 0;
LAB_10017b17:
  if (param_1 != 0) {
    FUN_1002b9c0(*(int *)((int)this + 0x3308) + 0x11c0);
  }
  return;
}

