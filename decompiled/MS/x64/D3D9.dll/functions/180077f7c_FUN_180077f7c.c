/*
 * FUN_180077f7c at 180077f7c
 * undefined1 __fastcall FUN_180077f7c(uint * param_1, longlong param_2, undefined8 param_3, undefined1 param_4, undefined1 param_5, undefined4 param_6, longlong * param_7, undefined8 * param_8, undefined4 param_9, longlong * param_10, undefined8 * param_11)
 * Address ranges: 180077f7c-180078276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180077f7c(uint *param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5,undefined4 param_6,longlong *param_7,undefined8 *param_8,
             undefined4 param_9,longlong *param_10,undefined8 *param_11)

{
  longlong lVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 local_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined2 uStack_8c8;
  undefined2 uStack_8c6;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined8 local_8bc;
  undefined8 local_8b4;
  undefined8 *local_8a8;
  undefined8 *puStack_8a0;
  undefined8 local_898;
  undefined1 local_890;
  undefined1 local_888 [8];
  undefined8 local_880;
  undefined4 local_868 [2];
  undefined8 local_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined1 *local_838;
  undefined2 local_830;
  undefined1 local_814;
  undefined1 local_812 [66];
  undefined4 local_7d0;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined4 local_7b8;
  undefined4 local_7b4;
  undefined4 local_7b0;
  undefined4 local_7ac;
  undefined4 local_7a8;
  undefined8 *local_754;
  undefined8 uStack_74c;
  undefined2 local_744;
  undefined8 local_742;
  undefined8 uStack_73a;
  undefined2 local_732;
  uint local_730;
  uint local_6dc;
  longlong local_6d8;
  undefined1 *local_6d0;
  undefined1 local_6bd;
  undefined1 local_6bc;
  undefined8 local_368;
  int local_35c;
  undefined2 local_34a;
  undefined1 local_348;
  undefined1 local_347;
  
  FUN_1800fa68c(local_888,0,0x850);
  puVar8 = local_868;
  local_880 = param_3;
  FUN_1800fa68c((undefined1 *)puVar8,0,0x40);
  local_868[0] = param_9;
  local_838 = local_812;
  local_814 = param_5;
  local_6dc = *(uint *)(param_2 + 0x44) & 0x77fff;
  local_830 = 0x40;
  local_6d0 = local_888;
  local_6bd = 0;
  local_34a = 0;
  local_348 = 1;
  local_7ac = 0x110800;
  local_7b0 = 0x210800;
  local_7b4 = 0x310800;
  local_7b8 = 0x410800;
  local_7a8 = 0x410802;
  local_7d0 = 0x110400;
  local_7cc = 0x410400;
  local_7c8 = 0x20000d00;
  local_6d8 = param_2;
  local_368 = param_3;
  local_347 = param_4;
  FUN_180077568(puVar8,(longlong)local_888);
  local_8d8 = 0x43425844;
  uStack_8c4 = 1;
  uStack_8c0 = 0;
  local_8bc = 3;
  bVar3 = false;
  local_8b4 = 0;
  uStack_8d4 = 0;
  uStack_8d0 = 0;
  uStack_8cc = 0;
  uStack_8c8 = 0;
  uStack_8c6 = 0;
  FUN_1800ebfb4(param_10,(undefined8 *)&local_8d8,0x2c);
  local_6bc = 1;
  uVar9 = 0x800;
  uStack_8c8 = 0x800;
  uStack_8c6 = 0;
  uStack_8c4 = 0;
  uStack_8c0 = CONCAT31(uStack_8c0._1_3_,1);
  uVar7 = thunk_FUN_1800f9ccc(0x800);
  uStack_8d0 = (undefined4)uVar7;
  uStack_8cc = (undefined4)((ulonglong)uVar7 >> 0x20);
  local_8d8 = uStack_8d0;
  uStack_8d4 = uStack_8cc;
  local_35c = FUN_18007a1f0(uVar9,(longlong *)&local_8d8,(longlong)local_888);
  puVar2 = (undefined8 *)CONCAT44(uStack_8d4,local_8d8);
  if (local_35c != 0) {
    local_898 = 0x800;
    local_890 = 1;
    local_8a8 = (undefined8 *)thunk_FUN_1800f9ccc(0x800);
    puStack_8a0 = local_8a8;
    cVar5 = FUN_180077ab8(param_1,(longlong *)&local_8a8,(longlong)local_888);
    puVar4 = local_8a8;
    bVar3 = false;
    if (cVar5 != '\0') {
      lVar1 = *param_10;
      *(int *)(lVar1 + 0x20) = (int)param_10[1] - (int)lVar1;
      uVar7 = FUN_18007d9cc(lVar1,param_10,(longlong)local_888,'\x01');
      if ((char)uVar7 != '\0') {
        *(int *)(*param_10 + 0x24) = (int)param_10[1] - (int)*param_10;
        FUN_1800ebfb4(param_10,puVar2,CONCAT44(uStack_8cc,uStack_8d0) - (longlong)puVar2);
        *(int *)(*param_10 + 0x28) = (int)param_10[1] - (int)*param_10;
        FUN_1800ebfb4(param_10,puVar4,(longlong)puStack_8a0 - (longlong)puVar4);
        FUN_1800ec0e4(param_10);
        if (param_11 != (undefined8 *)0x0) {
          *param_11 = local_860;
          param_11[1] = uStack_858;
          param_11[2] = local_850;
          param_11[3] = uStack_848;
          param_11[4] = local_840;
        }
        bVar3 = true;
      }
    }
    FUN_1800f9cf0(puVar4);
  }
  FUN_1800f9cf0(puVar2);
  uVar6 = 0;
  if (bVar3) {
    FUN_1800fa68c((undefined1 *)local_868,0,0x40);
    local_868[0] = param_6;
    local_838 = local_812;
    local_830 = 0x40;
    local_898 = CONCAT62(local_898._2_6_,local_744);
    uStack_8c8 = local_732;
    local_8a8 = local_754;
    puStack_8a0 = (undefined8 *)uStack_74c;
    local_814 = 0;
    local_8d8 = (undefined4)local_742;
    uStack_8d4 = (undefined4)((ulonglong)local_742 >> 0x20);
    uStack_8d0 = (undefined4)uStack_73a;
    uStack_8cc = (undefined4)((ulonglong)uStack_73a >> 0x20);
    uVar6 = FUN_180077c3c(param_1,(longlong)local_888,param_7,(ulonglong)&local_8d8,
                          (longlong)&local_8a8,local_730,param_8);
  }
  return uVar6;
}

