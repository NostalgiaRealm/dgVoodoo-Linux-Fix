/*
 * FUN_180025d70 at 180025d70
 * undefined __fastcall FUN_180025d70(longlong param_1, ulonglong param_2, int param_3)
 * Address ranges: 180025d70-1800262c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025d70(longlong param_1,ulonglong param_2,int param_3)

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
  iVar6 = FUN_18001f1d0(param_1);
  if (iVar6 != 0) {
    FUN_18004ed80(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),lVar2,iVar12 + 1);
    iVar12 = 0;
    if (*(longlong *)(lVar2 + 0xda0) != 0) {
      bVar5 = FUN_180018b0c(*(longlong *)(param_1 + 0x140));
      if (uVar10 != 0) {
        FUN_180046920(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548)
                      ,uVar14,0,0,0x1000);
        FUN_180046920(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548)
                      ,uVar10,0,0,0x2000);
        FUN_1800477f0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548)
                      ,uVar14,0,uVar10,0,*(undefined4 *)(lVar11 + 0x14c + param_1));
      }
      FUN_18001922c(*(longlong *)(param_1 + 0x140),bVar5,'\0');
      uVar1 = *(undefined4 *)
               (&DAT_180061210 + (longlong)*(int *)(*(longlong *)(param_1 + 0x10) + 0x34) * 4);
      FUN_18005dd90((undefined8 *)local_188,(undefined8 *)&DAT_180060d20,0x148);
      local_15c = 0xf;
      uVar7 = FUN_18001a038((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x19b8),
                            local_188);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3260) = uVar7;
      uVar7 = FUN_18001a2ec((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x19a0),
                            (int *)&DAT_180060c78);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3278) = uVar7;
      uVar7 = FUN_18001a1fc((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x19e8),
                            (uint *)&DAT_180060cb0);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3270) = uVar7;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3294) = uVar1;
      uVar10 = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3298) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32b4) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32b8) = 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32bc) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x32da) = 1;
      lVar4 = *(longlong *)(param_1 + 0x140);
      local_248 = 0;
      local_240 = (float)*(uint *)(lVar4 + 0xb0);
      local_238 = 0;
      local_234 = 0x3f800000;
      local_23c = (float)*(uint *)(lVar4 + 0xb4);
      FUN_18004770c(*(longlong *)(*(longlong *)(lVar4 + 0x31c0) + 0x1548),1,(longlong)&local_248);
      lVar4 = *(longlong *)(param_1 + 0x140);
      local_268 = 0;
      local_260 = *(undefined4 *)(lVar4 + 0xb0);
      local_25c = *(undefined4 *)(lVar4 + 0xb4);
      FUN_180047658(*(longlong *)(*(longlong *)(lVar4 + 0x31c0) + 0x1548),1,(longlong)&local_268);
      local_258 = 0;
      local_250 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb0);
      local_24c = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb4);
      FUN_18002326c(param_1,&local_258,
                    *(undefined8 *)(param_1 + 0x640 + (ulonglong)(iVar6 != 2) * 8),uVar13,
                    *(uint *)(lVar2 + 0xdb4),uVar14,*(ulonglong *)(lVar2 + 0xda0),bVar5);
      FUN_180019a1c(*(longlong *)(param_1 + 0x140));
      uVar14 = *(ulonglong *)(lVar2 + 0xda0);
      iVar12 = 0;
      uVar13 = *(uint *)(lVar2 + 0xdb0);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x140);
  local_1a8 = &PTR_FUN_180062950;
  local_198 = param_1 + 0x148 + lVar11;
  local_218 = *(undefined8 *)(lVar2 + 0xa0);
  local_1dc = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xda);
  local_1d8 = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xde);
  local_220 = *(undefined4 *)(lVar2 + 0x31b8);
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
  puVar8 = FUN_18004e6b4(*(LARGE_INTEGER *)(lVar2 + 0x31b0),&local_228);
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
    puVar9 = (undefined8 *)&DAT_1800628a0;
  }
  local_1bc = *puVar9;
  uStack_1b4 = puVar9[1];
  local_1ac = *(undefined4 *)
               (&DAT_180062958 + (longlong)*(int *)(*(longlong *)(lVar2 + 8) + 0xca) * 4);
  FUN_1800515d8(*(longlong **)(lVar2 + 0x31b0),(longlong)puVar8,uVar14,uVar13,uVar10,
                *(int *)(lVar11 + 0x14c + param_1),param_3,&local_1c8,
                (undefined8 *)
                (-(ulonglong)(*(char *)(lVar2 + 0x2bea) != '\0') & (ulonglong)&local_1a8));
  FUN_18004f72c(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),(longlong)puVar8);
  FUN_18004edd8(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                *(longlong *)(*(longlong *)(param_1 + 0x140) + 0xa0),0);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  return;
}

