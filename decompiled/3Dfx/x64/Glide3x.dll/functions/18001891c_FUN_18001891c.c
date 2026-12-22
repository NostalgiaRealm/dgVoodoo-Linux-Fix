/*
 * FUN_18001891c at 18001891c
 * undefined __fastcall FUN_18001891c(longlong param_1, ulonglong param_2, int param_3)
 * Address ranges: 18001891c-180018e72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001891c(longlong param_1,ulonglong param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined8 local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined8 local_248;
  float local_240;
  float local_23c;
  undefined4 local_238;
  undefined4 local_234;
  longlong local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  int local_1e8;
  undefined2 local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  uint local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined8 local_1bc;
  undefined8 uStack_1b4;
  undefined4 local_1ac;
  undefined **local_1a8;
  longlong local_1a0;
  longlong local_198;
  int local_188 [11];
  undefined1 local_15c;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  iVar12 = 0;
  lVar11 = (param_2 & 0xffffffff) * 0x170;
  uVar3 = *(ulonglong *)(lVar11 + 0x220 + param_1);
  uVar14 = *(ulonglong *)(lVar11 + 0x228 + param_1);
  uVar10 = 0;
  if (uVar3 != uVar14) {
    uVar10 = uVar3;
  }
  uVar13 = *(int *)(lVar11 + 0x230 + param_1) + 1;
  iVar6 = FUN_180012980(param_1);
  if (iVar6 != 0) {
    FUN_180051140(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x3330),lVar2,iVar12 + 1);
    iVar12 = 0;
    if (*(longlong *)(lVar2 + 0xda0) != 0) {
      bVar5 = FUN_18000bdf4(*(longlong *)(param_1 + 0x140));
      if (uVar10 != 0) {
        FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548)
                      ,uVar14,0,0,0x1000);
        FUN_180048ce0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548)
                      ,uVar10,0,0,0x2000);
        FUN_180049bb0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548)
                      ,uVar14,0,uVar10,0,*(undefined4 *)(lVar11 + 0x14c + param_1));
      }
      FUN_18000c514(*(longlong *)(param_1 + 0x140),bVar5,'\0');
      uVar1 = *(undefined4 *)
               (&DAT_180061ff0 + (longlong)*(int *)(*(longlong *)(param_1 + 0x10) + 0x34) * 4);
      FUN_180060130((undefined8 *)local_188,(undefined8 *)&DAT_180061a70,0x148);
      local_15c = 0xf;
      uVar7 = FUN_18000d230((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19b8),
                            local_188);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33e0) = uVar7;
      uVar7 = FUN_18000d4e4((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19a0),
                            (int *)&DAT_1800619c8);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33f8) = uVar7;
      uVar7 = FUN_18000d3f4((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19e8),
                            (uint *)&DAT_180061a00);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33f0) = uVar7;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3414) = uVar1;
      uVar10 = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3418) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3434) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3438) = 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x343c) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x345a) = 1;
      lVar4 = *(longlong *)(param_1 + 0x140);
      local_248 = 0;
      local_240 = (float)*(uint *)(lVar4 + 0xb0);
      local_238 = 0;
      local_234 = 0x3f800000;
      local_23c = (float)*(uint *)(lVar4 + 0xb4);
      FUN_180049acc(*(longlong *)(*(longlong *)(lVar4 + 0x3340) + 0x1548),1,(longlong)&local_248);
      lVar4 = *(longlong *)(param_1 + 0x140);
      local_268 = 0;
      local_260 = *(undefined4 *)(lVar4 + 0xb0);
      local_25c = *(undefined4 *)(lVar4 + 0xb4);
      FUN_180049a18(*(longlong *)(*(longlong *)(lVar4 + 0x3340) + 0x1548),1,(longlong)&local_268);
      local_258 = 0;
      local_250 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb0);
      local_24c = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb4);
      FUN_180015df8(param_1,&local_258,
                    *(undefined8 *)(param_1 + 0xc00 + (ulonglong)(iVar6 != 2) * 8),uVar13,
                    *(uint *)(lVar2 + 0xdb4),uVar14,*(ulonglong *)(lVar2 + 0xda0),bVar5);
      FUN_18000ccf8(*(longlong *)(param_1 + 0x140));
      uVar14 = *(ulonglong *)(lVar2 + 0xda0);
      iVar12 = 0;
      uVar13 = *(uint *)(lVar2 + 0xdb0);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x140);
  local_1a8 = &PTR_FUN_1800637f8;
  local_198 = param_1 + 0x148 + lVar11;
  local_218 = *(undefined8 *)(lVar2 + 0xa0);
  local_1dc = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xda);
  local_1d8 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xde);
  local_220 = *(undefined4 *)(lVar2 + 0x3338);
  local_210 = 0;
  local_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e4 = 0;
  local_228 = param_1;
  local_1e8 = iVar12;
  local_1e0 = iVar12;
  local_1a0 = param_1;
  puVar8 = FUN_180050a74(*(LARGE_INTEGER *)(lVar2 + 0x3330),&local_228);
  lVar2 = *(longlong *)(param_1 + 0x140);
  if (((*(byte *)(*(longlong *)(lVar2 + 8) + 0xc2) & 4) == 0) &&
     (*(char *)(param_1 + 0x12e) == '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  local_1c8 = *(uint *)(*(longlong *)(lVar2 + 8) + 0xc);
  local_1c4 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0x10);
  local_1c0 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0x14);
  puVar9 = (undefined8 *)(lVar2 + 0xcc);
  if (!bVar5) {
    puVar9 = (undefined8 *)&DAT_180063748;
  }
  local_1bc = *puVar9;
  uStack_1b4 = puVar9[1];
  local_1ac = *(undefined4 *)
               (&DAT_180063800 + (longlong)*(int *)(*(longlong *)(lVar2 + 8) + 0xca) * 4);
  FUN_180053998(*(longlong **)(lVar2 + 0x3330),(longlong)puVar8,uVar14,uVar13,uVar10,
                *(int *)(lVar11 + 0x14c + param_1),param_3,&local_1c8,
                (undefined8 *)
                (-(ulonglong)(*(char *)(lVar2 + 0x2c82) != '\0') & (ulonglong)&local_1a8));
  FUN_180051aec(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),(longlong)puVar8);
  FUN_180051198(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x3330),
                *(longlong *)(*(longlong *)(param_1 + 0x140) + 0xa0),0);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c79) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c78) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7b) = 1;
  return;
}

