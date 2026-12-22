/*
 * FUN_1005aaa6 at 1005aaa6
 * undefined __thiscall FUN_1005aaa6(void * this, int param_1, uint param_2)
 * Address ranges: 1005aaa6-1005acf6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005aaa6(void *this,int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  int aiStack_98 [2];
  undefined4 auStack_90 [2];
  undefined8 uStack_88;
  uint local_80;
  int iStack_7c;
  uint local_78;
  undefined2 local_74;
  undefined2 uStack_72;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  piVar1 = *(int **)(param_1 + 0xd7c);
  if (piVar1 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1,&local_40);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar2 = *(uint *)(param_1 + 0x18);
    puVar7 = auStack_90;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    if (((local_80 == uVar4 / uVar2) && (iStack_7c == 0)) &&
       (local_78 == *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x1c))) {
      if (param_2 <= *(uint *)(param_1 + 0x20)) {
        return;
      }
    }
    else {
      FUN_1005acf7(this,param_1);
    }
  }
  local_80 = *(uint *)(param_1 + 0x10) / *(uint *)(param_1 + 0x18);
  local_78 = *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 8) * 0x1700;
  local_70 = *(undefined4 *)(&DAT_1005ef70 + *(int *)(param_1 + 0x2c) * 4);
  uStack_58 = *(undefined4 *)(&DAT_1005efa4 + *(int *)(param_1 + 0x2c) * 4);
  local_74 = 1;
  uStack_72 = 1;
  uStack_6c = 1;
  uStack_60 = 1;
  auStack_90[0] = 3;
  uStack_88 = 0;
  iStack_7c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_54 = 4;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_3c = 4;
  uStack_38 = 0x1688;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_28 = 0;
  uStack_24 = 0;
  local_40 = uStack_58;
  if ((*(int *)(param_1 + 0x20) == 0) && (param_2 != 0)) {
    uVar4 = FUN_10051baf(*(void **)(iVar6 + 0x1cd8 + (int)this),2);
    *(uint *)(param_1 + 0xd84) = uVar4;
    uVar4 = FUN_10051baf(*(void **)(iVar6 + 0x1cdc + (int)this),2);
    *(uint *)(param_1 + 0xd88) = uVar4;
  }
  if ((*(int *)(param_1 + 0xd84) != -1) && (*(int *)(param_1 + 0xd88) != -1)) {
    for (uVar4 = *(uint *)(param_1 + 0x20); uVar4 < param_2; uVar4 = uVar4 + 1) {
      iVar5 = FUN_1005217e((void *)((int)this + 0x520),*(int *)(param_1 + 8),auStack_90);
      *(int *)(param_1 + 0xd7c + uVar4 * 4) = iVar5;
      if (iVar5 == 0) {
        return;
      }
      FUN_10051ef8(*(void **)(iVar6 + 0x1cd8 + (int)this),aiStack_98,*(uint *)(param_1 + 0xd84),
                   uVar4);
      piVar1 = *(int **)((int)this + *(int *)(param_1 + 8) * 0x18 + 0x520);
      iVar5 = aiStack_98[0];
      (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(param_1 + 0xd7c + uVar4 * 4),&local_40);
      FUN_10051ef8(*(void **)(iVar5 + 0x1cdc + (int)this),(int *)&stack0xffffff5c,
                   *(uint *)(param_1 + 0xd88),uVar4);
      piVar1 = *(int **)((int)this + *(int *)(param_1 + 8) * 0x18 + 0x520);
      (**(code **)(*piVar1 + 0x50))
                (piVar1,*(undefined4 *)(param_1 + 0xd7c + uVar4 * 4),&uStack_68,unaff_ESI);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  return;
}

