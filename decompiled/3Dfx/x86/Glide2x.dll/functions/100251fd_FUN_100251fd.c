/*
 * FUN_100251fd at 100251fd
 * undefined __thiscall FUN_100251fd(void * this, int param_1)
 * Address ranges: 100251fd-100252b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100251fd(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_10020dbd((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_10035de0(this_00,8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar2[2] = this;
      puVar2[3] = param_1;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = FUN_100252b5;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_100252a9;
    }
    FUN_10021bb1(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  puVar2[1] = param_1;
  FUN_100252b5(puVar2);
LAB_100252a9:
  *this_00 = 0;
  return;
}

