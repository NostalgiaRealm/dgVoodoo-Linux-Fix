/*
 * FUN_180140b98 at 180140b98
 * undefined FUN_180140b98(void)
 * Address ranges: 180140b98-180140dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180140b98(longlong *param_1,uint *param_2,undefined8 param_3,uint param_4,uint param_5,
             undefined1 param_6)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong extraout_x10;
  longlong extraout_x10_00;
  ulonglong extraout_x11;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((param_5 & 1) != 0) {
    return 0;
  }
  uVar1 = *(uint *)(&DAT_180223f60 + (ulonglong)param_4 * 4);
  lVar6 = (ulonglong)(param_4 << 3) * 4;
  local_68 = CONCAT44(*(uint *)(&DAT_180223f94 + lVar6) & param_2[1],
                      *param_2 & *(uint *)(&DAT_180223f90 + lVar6));
  uStack_60 = CONCAT44(*(uint *)(&DAT_180223f9c + lVar6) & param_2[3],
                       *(uint *)(&DAT_180223f98 + lVar6) & param_2[2]);
  local_58 = CONCAT44(*(uint *)(&DAT_180223fa4 + lVar6) & param_2[5],
                      *(uint *)(&DAT_180223fa0 + lVar6) & param_2[4]);
  uStack_50 = CONCAT44(*(uint *)(&DAT_180223fac + lVar6) & param_2[7],
                       *(uint *)(&DAT_180223fa8 + lVar6) & param_2[6]);
  local_48 = CONCAT44(param_2[9] & uVar1,param_2[8] & uVar1);
  uStack_40 = CONCAT44(param_2[0xb] & uVar1,param_2[10] & uVar1);
  local_38 = CONCAT44(param_2[0xd] & uVar1,param_2[0xc] & uVar1);
  uVar1 = FUN_180141338(param_1 + 2,&local_68);
  if (((uVar1 == *(uint *)(param_1 + 4)) ||
      (uVar2 = FUN_180140a70(param_1[3] + (ulonglong)uVar1 * 0x40,&local_68), (uVar2 & 1) == 0)) ||
     ((undefined8 *)(extraout_x10 + 0x38) == (undefined8 *)0x0)) {
    puVar3 = (undefined8 *)FUN_18021c090(0x88);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 1);
    lVar6 = *param_1;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &PTR_D3DPERF_GetStatus_native_180223f40;
    puVar3[1] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x3c) = 0;
    *(uint *)(puVar3 + 6) = uVar1;
    puVar3[4] = 0;
    puVar3[5] = lVar6;
    *(undefined1 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(lVar6 + (ulonglong)uVar1 * 0x28 + 0x38);
    uVar5 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)(param_2 + 4);
    puVar3[10] = *(undefined8 *)(param_2 + 2);
    puVar3[9] = uVar5;
    puVar3[0xc] = uVar8;
    puVar3[0xb] = uVar7;
    uVar5 = *(undefined8 *)(param_2 + 8);
    puVar3[0xe] = *(undefined8 *)(param_2 + 10);
    puVar3[0xd] = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    *(undefined1 *)(puVar3 + 0x10) = param_6;
    puVar3[0xf] = uVar5;
    *puVar3 = &PTR_FUN_180223f50;
    local_70 = puVar3;
    auVar9 = FUN_180141150();
    if ((auVar9._0_8_ & 1) == 0) {
      *puVar3 = auVar9._8_8_;
      FUN_180140680(puVar3 + 2);
      FUN_18021c0c0(puVar3,0x88);
      return 0;
    }
    uVar1 = FUN_180141338(param_1 + 2,&local_68);
    uVar2 = (ulonglong)uVar1;
    if ((uVar1 == *(uint *)(param_1 + 4)) ||
       (uVar4 = FUN_180140a70(param_1[3] + uVar2 * 0x40,&local_68), uVar2 = extraout_x11,
       (uVar4 & 1) == 0)) {
      FUN_180141208(param_1 + 2,uVar2 & 0xffffffff,&local_68,&local_70);
      puVar3 = local_70;
    }
    else {
      *(undefined8 **)(extraout_x10_00 + 0x38) = puVar3;
    }
  }
  else {
    puVar3 = *(undefined8 **)(extraout_x10 + 0x38);
  }
  uVar5 = FUN_180140778(puVar3,param_3,0);
  return uVar5;
}

