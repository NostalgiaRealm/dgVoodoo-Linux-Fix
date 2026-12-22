/*
 * FUN_100c0390 at 100c0390
 * undefined FUN_100c0390(void)
 * Address ranges: 100c0390-100c05c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c0390(int param_1,undefined4 param_2,undefined4 *param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 extraout_w1;
  undefined4 uVar6;
  undefined8 uVar7;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  
  uVar7 = 0;
  puVar4 = (undefined4 *)FUN_100be580(param_1,param_2);
  if (puVar4 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 4);
    if ((int)puVar4[2] < 4) {
      uStack_64 = *(undefined4 *)(&DAT_1014bbd8 + puVar4[2] * 4);
    }
    else {
      uStack_64 = 0;
    }
    local_4c = *(undefined4 *)(iVar3 + 0xde);
    uStack_50 = *(undefined4 *)(iVar3 + 0xda);
    local_58 = *(undefined1 *)(iVar3 + 0x26);
    puVar1 = (undefined4 *)(param_1 + 0x30);
    local_68 = 0;
    local_60 = *(undefined4 *)(&DAT_1014dcf0 + *(int *)(iVar3 + 0xce) * 4);
    local_54 = 0;
    uStack_8c = *(undefined4 *)(param_1 + 0x34);
    uStack_6c = *(undefined4 *)(&DAT_1014dd08 + *(int *)(iVar3 + 0x1c) * 4);
    uStack_84 = *param_3;
    local_80 = param_3[1];
    uStack_7c = puVar4[7];
    local_78 = puVar4[8];
    uStack_74 = param_3[2];
    local_70 = param_3[3];
    uStack_5c = (uint)(puVar4[3] == 1);
    local_57 = *(int *)(iVar3 + 0x18) == 1;
    local_90 = param_1;
    local_88 = extraout_w1;
    puVar5 = (undefined4 *)FUN_100f6658(*puVar1,&local_90);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar4 = puVar5;
      FUN_100f7750(*puVar1,*puVar5,0);
      piVar2 = puVar4 + 5;
      iVar3 = param_1 + *piVar2 * 0xc18 + 0x100c8;
      FUN_1011ec30(iVar3,param_1 + 0x1c248,0xc00);
      FUN_100f8500(*puVar1,puVar5,iVar3,param_1 + 0xc);
      if ((param_4 & 1) == 0) {
        uVar6 = 2;
        if (puVar4[4] == 1) {
          uVar6 = 3;
        }
        FUN_100f7c20(*puVar1,*puVar4,uVar6,puVar4[6]);
        FUN_100f8500(*puVar1,*puVar4,param_1 + *piVar2 * 0xc18 + 0x100c8,param_1 + 0xc);
      }
      FUN_100be5d8(param_1,*piVar2,puVar5);
      *(undefined1 *)((int)puVar4 + 0x25) = 1;
      uVar7 = 1;
    }
  }
  return uVar7;
}

