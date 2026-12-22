/*
 * FUN_1800356c8 at 1800356c8
 * undefined FUN_1800356c8(void)
 * Address ranges: 1800356c8-1800358ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800356c8(longlong *param_1,uint *param_2,undefined8 param_3,uint param_4,uint param_5,
             undefined1 param_6)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  longlong lVar7;
  longlong extraout_x10;
  longlong extraout_x10_00;
  ulonglong extraout_x11;
  undefined8 uVar8;
  undefined8 uVar9;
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
  lVar7 = (ulonglong)(param_4 << 3) * 4;
  local_68 = CONCAT44(*(uint *)(&DAT_18022d6c4 + lVar7) & param_2[1],
                      *param_2 & *(uint *)(&DAT_18022d6c0 + lVar7));
  uStack_60 = CONCAT44(*(uint *)(&DAT_18022d6cc + lVar7) & param_2[3],
                       *(uint *)(&DAT_18022d6c8 + lVar7) & param_2[2]);
  local_58 = CONCAT44(*(uint *)(&DAT_18022d6d4 + lVar7) & param_2[5],
                      *(uint *)(&DAT_18022d6d0 + lVar7) & param_2[4]);
  uStack_50 = CONCAT44(*(uint *)(&DAT_18022d6dc + lVar7) & param_2[7],
                       *(uint *)(&DAT_18022d6d8 + lVar7) & param_2[6]);
  local_48 = CONCAT44(param_2[9] & uVar1,param_2[8] & uVar1);
  uStack_40 = CONCAT44(param_2[0xb] & uVar1,param_2[10] & uVar1);
  local_38 = CONCAT44(param_2[0xd] & uVar1,param_2[0xc] & uVar1);
  uVar1 = FUN_180035e40(param_1 + 2,&local_68);
  if (((uVar1 == *(uint *)(param_1 + 4)) ||
      (uVar2 = func_0x000180140a70(param_1[3] + (ulonglong)uVar1 * 0x40,&local_68), (uVar2 & 1) == 0
      )) || ((undefined8 *)(extraout_x10 + 0x38) == (undefined8 *)0x0)) {
    puVar3 = (undefined8 *)FUN_1800ffaf8(0x88);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 1);
    lVar7 = *param_1;
    ppuVar6 = &PTR_D3DPERF_GetStatus_18022d6a0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = &PTR_D3DPERF_GetStatus_18022d6a0;
    puVar3[1] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x3c) = 0;
    *(uint *)(puVar3 + 6) = uVar1;
    puVar3[4] = 0;
    puVar3[5] = lVar7;
    *(undefined1 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(lVar7 + (ulonglong)uVar1 * 0x28 + 0x38);
    uVar9 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)(param_2 + 4);
    puVar3[10] = *(undefined8 *)(param_2 + 2);
    puVar3[9] = uVar9;
    puVar3[0xc] = uVar8;
    puVar3[0xb] = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 8);
    puVar3[0xe] = *(undefined8 *)(param_2 + 10);
    puVar3[0xd] = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    *(undefined1 *)(puVar3 + 0x10) = param_6;
    puVar3[0xf] = uVar5;
    *puVar3 = &PTR_FUN_18022d6b0;
    local_70 = puVar3;
    uVar2 = FUN_180035c58();
    if ((uVar2 & 1) == 0) {
      *puVar3 = ppuVar6;
      FUN_180035268(puVar3 + 2);
      FUN_1800ffb38(puVar3,0x88);
      return 0;
    }
    uVar1 = FUN_180035e40(param_1 + 2,&local_68);
    uVar2 = (ulonglong)uVar1;
    if ((uVar1 == *(uint *)(param_1 + 4)) ||
       (uVar4 = func_0x000180140a70(param_1[3] + uVar2 * 0x40,&local_68), uVar2 = extraout_x11,
       (uVar4 & 1) == 0)) {
      FUN_180035d10(param_1 + 2,uVar2 & 0xffffffff,&local_68,&local_70);
      puVar3 = local_70;
    }
    else {
      *(undefined8 **)(extraout_x10_00 + 0x38) = puVar3;
    }
  }
  else {
    puVar3 = *(undefined8 **)(extraout_x10 + 0x38);
  }
  uVar5 = FUN_180035340(puVar3,param_3,0);
  return uVar5;
}

