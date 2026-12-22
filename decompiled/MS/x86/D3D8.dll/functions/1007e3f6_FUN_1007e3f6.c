/*
 * FUN_1007e3f6 at 1007e3f6
 * int __thiscall FUN_1007e3f6(void * this, undefined4 * param_1, int param_2, uint param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, undefined4 * param_8)
 * Address ranges: 1007e3f6-1007e578
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1007e3f6(void *this,undefined4 *param_1,int param_2,uint param_3,int *param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  int *this_00;
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_28 [6];
  undefined4 local_10;
  void *local_c;
  int local_8;
  
  local_8 = -0x7ff8fff2;
  puVar5 = (undefined4 *)(param_2 + -8);
  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  local_c = this;
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = param_3;
    puVar5 = FUN_10079d4c((int)this,*(int **)((int)this + 0xb24),param_1,param_3);
    if (puVar5 == (undefined4 *)0x0) {
      return local_8;
    }
  }
  else {
    puVar6 = param_1;
    puVar7 = puVar5 + 0x14;
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar5[0x38] = param_3;
    *(undefined1 *)(puVar5 + 0x3a) = 0;
    uVar2 = 0;
  }
  this_00 = puVar5 + 2;
  uVar2 = FUN_1000f5f2(this_00,uVar2,(char)param_4);
  if ((char)uVar2 != '\0') {
    if ((char)param_4 != '\0') {
      FUN_10081b41((int)puVar5);
      if (param_2 == 0) {
        LOCK();
        puVar5[0x3d] = puVar5[0x3d] + 1;
        UNLOCK();
      }
      local_8 = 0;
LAB_1007e4f3:
      puVar5 = (undefined4 *)((int)this + 0x58f0);
      *param_7 = this_00;
      if (*(char *)((int)param_1 + 0x6d) == '\0') {
        uVar3 = param_1[0x11];
        puVar7 = local_28;
        puVar6 = param_1;
        for (iVar4 = 6; this = local_c, puVar6 = puVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar7 = puVar7 + 1;
        }
        local_10 = uVar3;
        FUN_10003115((void *)*puVar5,*(int *)((int)local_c + 0xb2c),local_28,param_1 + 7);
      }
      uVar3 = FUN_100031a5((void *)*puVar5,*(int *)((int)this + 0xb2c));
      *(undefined4 *)((int)this + 0xb1c) = uVar3;
      return local_8;
    }
    param_4 = this_00;
    uVar3 = FUN_100037f1((void *)((int)this + 0xb30),&param_4);
    if ((char)uVar3 != '\0') {
      param_4 = (int *)0x0;
      local_8 = FUN_10081b80((int)puVar5,0x100b03b0,&param_4);
      if (-1 < local_8) {
        if (param_8 != (undefined4 *)0x0) {
          *param_8 = param_4;
        }
        iVar4 = *(int *)((int)this + 0xb2c) * 0x230;
        puVar1 = (uint *)(&DAT_100bc920 + iVar4);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - param_3;
        *(uint *)(&DAT_100bc924 + iVar4) = *(int *)(&DAT_100bc924 + iVar4) - (uint)(uVar2 < param_3)
        ;
        goto LAB_1007e4f3;
      }
      FUN_100064f0(this,(int)this_00);
    }
    FUN_1000f9ce(this_00);
  }
  FUN_10081aa8((int)puVar5);
  FUN_10081a28(puVar5);
  FUN_100ae36c(puVar5);
  return local_8;
}

