/*
 * FUN_180077c3c at 180077c3c
 * undefined1 __fastcall FUN_180077c3c(undefined8 param_1, longlong param_2, longlong * param_3, ulonglong param_4, longlong param_5, uint param_6, undefined8 * param_7)
 * Address ranges: 180077c3c-180077f78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180077c3c(undefined8 param_1,longlong param_2,longlong *param_3,ulonglong param_4,
             longlong param_5,uint param_6,undefined8 *param_7)

{
  byte bVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  longlong *plVar8;
  uint uVar9;
  undefined1 uVar11;
  undefined4 local_res18 [2];
  undefined4 local_118 [2];
  byte *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_f0;
  undefined1 local_ec;
  byte local_eb;
  undefined2 local_ea;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  longlong local_b8 [16];
  ulonglong uVar10;
  
  uVar10 = 0;
  local_e8 = 0x43425844;
  uStack_d4 = 1;
  uStack_d0 = 0;
  local_cc = 3;
  local_c4 = 0;
  uVar11 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  FUN_1800ebfb4(param_3,(undefined8 *)&local_e8,0x2c);
  puVar7 = (undefined1 *)(param_2 + 0xe4);
  FUN_1800fa68c(puVar7,0,200);
  *(undefined4 *)(param_2 + 0xdc) = 0x110800;
  *(undefined4 *)(param_2 + 0xd8) = 0x210800;
  *(undefined4 *)(param_2 + 0xd4) = 0x310800;
  *(undefined4 *)(param_2 + 0xd0) = 0x410800;
  *(bool *)(param_2 + 0x1cb) = (*(int *)(param_2 + 0x20) - 0x10051U & 0xfffeffff) != 0;
  *(undefined4 *)(param_2 + 0xe0) = 0x410802;
  *(undefined4 *)(param_2 + 0xb8) = 0x110400;
  *(undefined4 *)(param_2 + 0xbc) = 0x410400;
  *(undefined4 *)(param_2 + 0xc0) = 0x20000d00;
  *(undefined1 *)(param_2 + 0x1cc) = 0;
  FUN_18007d68c(puVar7,param_2);
  uVar4 = param_6;
  if (param_6 != 0) {
    do {
      if (*(char *)(uVar10 + param_4) != '\x11') {
        FUN_18007d6e8(puVar7,param_2,(uint)*(byte *)(uVar10 + param_4),
                      *(byte *)(param_5 + (ulonglong)*(byte *)(uVar10 + param_4)));
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < uVar4);
  }
  uVar10 = 0;
  lVar2 = *param_3;
  *(int *)(lVar2 + 0x20) = (int)param_3[1] - (int)lVar2;
  uVar5 = FUN_18007d9cc(lVar2,param_3,param_2,'\0');
  if ((char)uVar5 != '\0') {
    local_110 = (byte *)0x4e47534f;
    local_108 = 0;
    *(int *)(*param_3 + 0x24) = (int)param_3[1] - (int)*param_3;
    uStack_d8 = 0x210;
    uStack_d4 = 0;
    local_104 = 8;
    uStack_d0 = CONCAT31(uStack_d0._1_3_,1);
    uVar5 = thunk_FUN_1800f9ccc(0x210);
    uStack_e0 = (undefined4)uVar5;
    uStack_dc = (undefined4)((ulonglong)uVar5 >> 0x20);
    local_e8 = uStack_e0;
    uStack_e4 = uStack_dc;
    FUN_1800ebfb4((longlong *)&local_e8,&local_110,0x10);
    plVar8 = local_b8;
    FUN_1800fa68c((undefined1 *)plVar8,0,0x80);
    if (uVar4 != 0) {
      do {
        local_110 = (byte *)0x0;
        local_res18[0] = 0;
        local_118[0] = 3;
        bVar1 = *(byte *)(uVar10 + param_4);
        param_6 = CONCAT31(param_6._1_3_,0xf);
        FUN_18007d81c(plVar8,param_2,(uint)bVar1,&local_110,local_res18,local_118,
                      (undefined1 *)&param_6,'\x01');
        uVar6 = FUN_1800ec090(local_b8,local_110);
        local_100 = (undefined4)uVar6;
        local_fc = local_res18[0];
        local_f4 = local_118[0];
        local_f0 = (uint)uVar10 & 0xff;
        local_ec = (undefined1)param_6;
        local_eb = ~*(byte *)(param_5 + (ulonglong)bVar1);
        local_f8 = 0;
        local_ea = 0;
        plVar8 = (longlong *)&local_e8;
        FUN_1800ebfb4(plVar8,(undefined8 *)&local_100,0x18);
        uVar9 = (uint)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < uVar4);
    }
    uVar11 = 0;
    FUN_1800ec34c((longlong *)&local_e8,uVar4,local_b8);
    puVar3 = (undefined8 *)CONCAT44(uStack_e4,local_e8);
    FUN_1800ebfb4(param_3,puVar3,CONCAT44(uStack_dc,uStack_e0) - (longlong)puVar3);
    FUN_1800f9cf0(puVar3);
    *(int *)(*param_3 + 0x28) = (int)param_3[1] - (int)*param_3;
    uVar5 = FUN_180077234(param_1,param_3,param_2,param_4,param_5,uVar4);
    if ((char)uVar5 != '\0') {
      FUN_1800ec0e4(param_3);
      if (param_7 != (undefined8 *)0x0) {
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        *param_7 = *(undefined8 *)(param_2 + 0x28);
        param_7[1] = uVar5;
        uVar5 = *(undefined8 *)(param_2 + 0x40);
        param_7[2] = *(undefined8 *)(param_2 + 0x38);
        param_7[3] = uVar5;
        param_7[4] = *(undefined8 *)(param_2 + 0x48);
      }
      uVar11 = 1;
    }
  }
  return uVar11;
}

