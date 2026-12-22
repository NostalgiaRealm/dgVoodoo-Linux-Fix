/*
 * FUN_10098c38 at 10098c38
 * int __thiscall FUN_10098c38(void * this, undefined4 * param_1, int param_2, uint param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, undefined4 * param_8)
 * Address ranges: 10098c38-10098def
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10098c38(void *this,undefined4 *param_1,int param_2,uint param_3,int *param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  uint *puVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_2c [6];
  undefined4 local_14;
  undefined1 local_10;
  undefined3 uStack_f;
  void *local_c;
  int local_8;
  
  local_8 = -0x7ff8fff2;
  puVar6 = (undefined4 *)(param_2 + -8);
  if (param_2 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  local_c = this;
  if (puVar6 == (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + 0xde8);
    _local_10 = CONCAT31(uStack_f,*(undefined1 *)((int)this + 0x6700));
    this_00 = (void *)FUN_100d0a95(0x138);
    if (this_00 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_1009d7e0(this_00,(int)this,piVar2,param_1,param_3,(char)_local_10,(char)param_5);
    }
    if (puVar6 == (undefined4 *)0x0) {
      return local_8;
    }
  }
  else {
    puVar7 = param_1;
    puVar8 = puVar6 + 0x14;
    for (iVar5 = 0x1c; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar6[0x38] = param_3;
    *(undefined1 *)(puVar6 + 0x3a) = 0;
  }
  piVar2 = puVar6 + 2;
  uVar3 = FUN_10013562(piVar2,*(byte *)((int)puVar6 + 0x135),(char)param_6);
  if ((char)uVar3 != '\0') {
    if ((char)param_6 != '\0') {
      FUN_1009da28((int)puVar6);
    }
    if ((char)param_4 != '\0') {
      if (param_2 == 0) {
        LOCK();
        puVar6[0x3e] = puVar6[0x3e] + 1;
        UNLOCK();
      }
      *(undefined2 *)((int)this + 0xc2ef) = 0x101;
      local_8 = 0;
LAB_10098d6d:
      puVar6 = (undefined4 *)((int)this + 0x66f8);
      *param_7 = piVar2;
      if (*(char *)((int)param_1 + 0x6d) == '\0') {
        uVar4 = param_1[0x11];
        puVar8 = local_2c;
        puVar7 = param_1;
        for (iVar5 = 6; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar8 = puVar8 + 1;
        }
        local_14 = uVar4;
        FUN_10003572((void *)*puVar6,param_1[0x17],local_2c,param_1 + 7);
        this = local_c;
      }
      uVar4 = FUN_10003605((void *)*puVar6,*(int *)((int)this + 0xdf0));
      *(undefined4 *)((int)this + 0xde0) = uVar4;
      return local_8;
    }
    param_4 = piVar2;
    uVar4 = FUN_10003e3f((void *)((int)this + 0xdf4),&param_4);
    if ((char)uVar4 != '\0') {
      param_4 = (int *)0x0;
      local_8 = FUN_1009da62((int)puVar6,0x100d2390,(uint *)&param_4);
      if (-1 < local_8) {
        if (param_8 != (undefined4 *)0x0) {
          *param_8 = param_4;
        }
        iVar5 = *(int *)((int)this + 0xdf0) * 0x230;
        puVar1 = (uint *)(&DAT_100e14e8 + iVar5);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 - param_3;
        *(uint *)(&DAT_100e14ec + iVar5) = *(int *)(&DAT_100e14ec + iVar5) - (uint)(uVar3 < param_3)
        ;
        goto LAB_10098d6d;
      }
      FUN_10006e40(this,(int)piVar2);
    }
    FUN_10013953(piVar2);
  }
  FUN_1009d98f((int)puVar6);
  FUN_1009d87c(puVar6);
  FUN_100d0aac(puVar6);
  return local_8;
}

