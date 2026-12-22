/*
 * FUN_1001a1bc at 1001a1bc
 * undefined __thiscall FUN_1001a1bc(void * this, int param_1)
 * Address ranges: 1001a1bc-1001a27c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a1bc(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e340(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1001a249:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_1001a27d(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002e240(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10016548(this_00);
      goto LAB_1001a249;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_1001a27d;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1001a266;
    }
  }
  *this_00 = 0;
LAB_1001a266:
  FUN_1002ed10(*(int *)((int)this + 0x3688) + 0x11c0);
  return;
}

