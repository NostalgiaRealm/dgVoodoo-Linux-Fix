/*
 * FUN_10016e15 at 10016e15
 * undefined __thiscall FUN_10016e15(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10016e15-10016f12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10016e15(void *this,int param_1,int param_2,int param_3,int param_4)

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
LAB_10016ebc:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    FUN_10016f13(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002aef0(this_00,0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10014f0c(this_00);
      goto LAB_10016ebc;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 0x14;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar2[6] = param_4;
    puVar3 = (undefined4 *)((int)puVar2 + 0x1fU & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_10016f13;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10016eeb;
    }
  }
  *this_00 = 0;
LAB_10016eeb:
  *(int *)((int)this + 0xd34c) = param_2;
  *(int *)((int)this + 0xd350) = param_3;
  *(int *)((int)this + 0xd348) = param_1;
  *(int *)((int)this + 0xd354) = param_4;
  return;
}

