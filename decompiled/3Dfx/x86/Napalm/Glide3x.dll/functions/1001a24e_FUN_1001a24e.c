/*
 * FUN_1001a24e at 1001a24e
 * undefined __thiscall FUN_1001a24e(void * this, int param_1)
 * Address ranges: 1001a24e-1001a30b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a24e(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e280(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1001a2da:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_1001a30c(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002e180(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_1001666e(this_00);
      goto LAB_1001a2da;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_1001a30c;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1001a2f5;
    }
  }
  *this_00 = 0;
LAB_1001a2f5:
  FUN_1002ec70(*(int *)((int)this + 0x3688) + 0x11c0);
  return;
}

