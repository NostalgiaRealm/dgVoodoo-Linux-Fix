/*
 * FUN_1800255f0 at 1800255f0
 * undefined __cdecl FUN_1800255f0(longlong param_1, int * param_2, undefined8 param_3, uint param_4, uint param_5, ulonglong param_6, ulonglong param_7, byte param_8)
 * Address ranges: 1800255f0-1800258cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800255f0(longlong param_1,int *param_2,undefined8 param_3,uint param_4,uint param_5,
                  ulonglong param_6,ulonglong param_7,byte param_8)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 auStack_50 [2];
  
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  uVar5 = FUN_1800481f0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c8),1,
                        *(longlong *)(*(longlong *)(lVar9 + 0x1540) + 0x18),
                        *(longlong *)(*(longlong *)(lVar9 + 0x1548) + 0xb78),&local_60);
  if ((uVar5 & 1) != 0) {
    puVar6 = FUN_180042350((longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a00),
                           (byte *)&PTR_s_POSITION_18006b518,1);
    lVar9 = *(longlong *)(param_1 + 0x140);
    uVar8 = *(undefined8 *)(param_1 + 0x660);
    *(undefined8 **)(lVar9 + 0x3280) = puVar6;
    *(undefined8 *)(lVar9 + 0x3230) = uVar8;
    *(undefined8 *)(lVar9 + 0x3238) = param_3;
    *(undefined4 *)(lVar9 + 0x328c) = 3;
    *(undefined1 *)(lVar9 + 0x32da) = 1;
    FUN_18004a290(*(longlong *)(*(longlong *)(lVar9 + 0x31c0) + 0x1548),5);
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                  param_6,0,0,0x80);
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),
                  param_7,0,0,4);
    FUN_180049030(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1978),
                  &lStack_70,param_5,0);
    FUN_18004a9b8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),1,
                  &lStack_70,0,(longlong *)0x0);
    FUN_18004a0a0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),1,
                  auStack_50);
    lVar10 = *(longlong *)(param_1 + 0x140);
    lVar9 = *(longlong *)(lVar10 + 0x31b0);
    uVar4 = *(uint *)(lVar10 + 0x31b8);
    FUN_180049030(*(longlong *)(*(longlong *)(lVar10 + 0x31c0) + 0x1970),&local_68,param_4,0);
    plVar7 = *(longlong **)(lVar9 + (ulonglong)uVar4 * 0x20 + 0x6d0);
    (**(code **)(*plVar7 + 0xc0))(plVar7,1,local_58,local_68,0);
    FUN_18004a498(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),2,
                  local_60);
    FUN_18001a110(*(longlong *)(param_1 + 0x140),param_8);
    local_80 = 0;
    uVar4 = FUN_180025170(param_1,extraout_x1,&local_80);
    if (local_80 != 0) {
      pfVar1 = (float *)(local_80 + (ulonglong)uVar4 * 0x10);
      fVar15 = (float)param_2[1];
      fVar16 = (float)*param_2;
      fVar13 = (float)param_2[3];
      fVar14 = (float)param_2[2];
      uVar2 = *(uint *)(*(longlong *)(param_1 + 8) + 0xb0);
      uVar3 = *(uint *)(*(longlong *)(param_1 + 8) + 0xb4);
      pfVar1[2] = fVar16;
      pfVar1[3] = fVar15;
      fVar11 = (float)uVar2;
      fVar12 = (float)uVar3;
      pfVar1[10] = fVar16;
      pfVar1[0xb] = fVar13;
      pfVar1[6] = fVar14;
      pfVar1[7] = fVar15;
      pfVar1[0xe] = fVar14;
      pfVar1[0xf] = fVar13;
      fVar16 = (fVar16 + fVar16) / fVar11 - 1.0;
      fVar15 = 1.0 - (fVar15 + fVar15) / fVar12;
      *pfVar1 = fVar16;
      pfVar1[1] = fVar15;
      fVar14 = (fVar14 + fVar14) / fVar11 - 1.0;
      pfVar1[4] = fVar14;
      pfVar1[5] = fVar15;
      fVar11 = 1.0 - (fVar13 + fVar13) / fVar12;
      pfVar1[8] = fVar16;
      pfVar1[9] = fVar11;
      pfVar1[0xc] = fVar14;
      pfVar1[0xd] = fVar11;
      if (*(int *)(*(longlong *)(param_1 + 0x668) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x668) + 0x34) = 0;
      }
      local_80 = *(longlong *)(*(longlong *)(param_1 + 0x668) + 0x80);
      local_78 = *(undefined4 *)(*(longlong *)(param_1 + 0x668) + 0x30);
      uStack_74 = 0x10;
      FUN_18004a740(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),0
                    ,1,(longlong)&local_80);
      FUN_18004b058(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),4
                    ,1,uVar4,0);
    }
  }
  return;
}

