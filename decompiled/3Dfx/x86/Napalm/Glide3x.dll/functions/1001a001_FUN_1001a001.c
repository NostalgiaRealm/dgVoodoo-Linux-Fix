/*
 * FUN_1001a001 at 1001a001
 * undefined __thiscall FUN_1001a001(void * this, int param_1)
 * Address ranges: 1001a001-1001a0ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a001(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_100156b8((int)this + 0x3940);
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e340(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1001a096:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_1001a0cf(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002e240(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10016548(this_00);
      goto LAB_1001a096;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_1001a0cf;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1001a0b3;
    }
  }
  *this_00 = 0;
LAB_1001a0b3:
  if (param_1 != 0) {
    FUN_1002ed10(*(int *)((int)this + 0x3688) + 0x11c0);
  }
  return;
}

