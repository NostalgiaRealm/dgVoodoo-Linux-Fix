/*
 * FUN_10026d4b at 10026d4b
 * uint __thiscall FUN_10026d4b(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 * param_7)
 * Address ranges: 10026d4b-10026e8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10026d4b(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *this_00;
  undefined4 uStack_8;
  
  if (*(int *)(*(int *)((int)this + 0x3188) + 0x1200) == 0) {
    uStack_8 = this;
    uVar2 = FUN_1001d371(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar2;
  }
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  uStack_8 = (void *)((uint)this & 0xffffff);
  FUN_10036270(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10026e2f:
    puVar3 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar3 = this;
    puVar3[1] = param_1;
    puVar3[2] = param_2;
    puVar3[3] = param_3;
    puVar3[4] = param_4;
    puVar3[5] = param_5;
    puVar3[6] = param_6;
    puVar3[7] = param_7;
    puVar3[8] = (int)&uStack_8 + 3;
    FUN_10026e8b(puVar3);
  }
  else {
    puVar3 = (undefined4 *)FUN_10036170(this_00,0x24);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10021f3a(this_00);
      goto LAB_10026e2f;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 0x24;
    puVar3[2] = this;
    puVar3[3] = param_1;
    puVar3[4] = param_2;
    puVar3[5] = param_3;
    puVar3[6] = param_4;
    puVar3[7] = param_5;
    puVar3[8] = param_6;
    puVar3[9] = param_7;
    puVar3[10] = (int)&uStack_8 + 3;
    puVar5 = (undefined4 *)((int)puVar3 + 0x2fU & 0xfffffffc);
    *puVar5 = 0;
    *puVar3 = FUN_10026e8b;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10026e70;
    }
  }
  *this_00 = 0;
LAB_10026e70:
  uVar4 = FUN_10036c60(*(int *)((int)this + 0x3188) + 0x11c0);
  return CONCAT31((int3)((uint)uVar4 >> 8),uStack_8._3_1_);
}

