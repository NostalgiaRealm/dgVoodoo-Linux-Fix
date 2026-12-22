/*
 * FUN_180029278 at 180029278
 * undefined __cdecl FUN_180029278(longlong param_1, uint param_2, byte param_3, uint param_4)
 * Address ranges: 180029278-180029683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029278(longlong param_1,uint param_2,byte param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong extraout_x0;
  undefined8 *puVar9;
  undefined8 extraout_x1;
  longlong lVar10;
  uint uVar11;
  undefined8 uVar12;
  int extraout_w12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  longlong local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined8 local_210;
  float local_208;
  float fStack_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  int aiStack_1b0 [11];
  undefined1 local_184;
  undefined1 local_15c;
  
  FUN_180030f38(param_1 + 0x3b60,0,0);
  FUN_180028400((longlong *)(param_1 + 0x34e8),'\0',2);
  bVar6 = FUN_180019f18(param_1);
  if ((*(int *)(param_1 + 0x2a60) == 0) || (bVar5 = true, *(int *)(param_1 + 0x2a64) != 1)) {
    bVar5 = false;
  }
  thunk_FUN_180001270((undefined8 *)aiStack_1b0,(undefined8 *)&DAT_180063cd0,0x148);
  local_184 = *(undefined1 *)(param_1 + 0x2abc);
  if ((bVar5) || (local_15c = 0, (*(uint *)(param_1 + 0x2c0c) & 0xff0000) == 0)) {
    local_15c = 0xf;
  }
  uVar8 = FUN_18001be48((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19b8),aiStack_1b0);
  *(undefined8 *)(param_1 + 0x3260) = uVar8;
  local_1c0 = 8;
  local_1f0 = *(undefined8 *)(param_1 + 0x2a60);
  uStack_1e8 = 8;
  uStack_1d8 = 0x300000003;
  uStack_1e0 = 0x30000ffff;
  uStack_1c8 = 0x300000003;
  local_1d0 = 0x300000008;
  uVar8 = FUN_18001c0d0((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19a0),(int *)&local_1f0);
  *(undefined8 *)(param_1 + 0x3278) = uVar8;
  uVar8 = FUN_18001bc08((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19e8),
                        (uint *)&DAT_180063c60);
  *(undefined8 *)(param_1 + 0x3270) = uVar8;
  bVar5 = *(int *)(param_1 + 0x2afc) != 0;
  cVar4 = *(char *)(param_1 + 0x32d9);
  *(bool *)(param_1 + 0x32d9) = bVar5;
  *(byte *)(param_1 + 0x3171) = (bool)cVar4 != bVar5 | *(byte *)(param_1 + 0x3171);
  *(undefined1 *)(param_1 + 0x32da) = 1;
  uVar8 = FUN_180019f98(param_1);
  uVar8 = FUN_1800230f8(uVar8,*(int *)(param_1 + 0x2984));
  uVar8 = FUN_1800230f8(uVar8,*(int *)(param_1 + 0x2988));
  lVar10 = param_1 + (longlong)extraout_w12 * 0x170;
  lVar1 = lVar10 + 0x3630;
  if (extraout_w12 == -1) {
    lVar1 = 0;
  }
  lVar2 = param_1 + (longlong)(int)uVar8 * 0x170 + 0x3630;
  if ((int)uVar8 == -1) {
    lVar2 = 0;
  }
  if (lVar1 == 0) {
    uVar7 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 0;
  }
  else {
    puVar3 = (uint *)(lVar10 + 0x3658);
    bVar5 = extraout_w12 == -1;
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000028;
    }
    uVar7 = *puVar3;
    puVar3 = (uint *)(lVar10 + 0x365c);
    if (bVar5) {
      puVar3 = (uint *)&DAT_0000002c;
    }
    uVar11 = *puVar3;
    puVar3 = (uint *)(lVar10 + 0x3650);
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000020;
    }
    uVar14 = *puVar3;
    puVar3 = (uint *)(lVar10 + 0x3654);
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000024;
    }
    uVar13 = *puVar3;
  }
  fStack_204 = (float)uVar11;
  local_210 = 0;
  local_208 = (float)uVar7;
  local_200 = 0;
  local_1fc = 0x3f800000;
  FUN_18004b518(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),1,(longlong)&local_210);
  fVar15 = FUN_180023230(param_1,param_2,param_3,param_4);
  FUN_18001a258(extraout_x0,bVar6,0);
  FUN_18001a8a0(param_1,(ulonglong)bVar6);
  *(byte *)(param_1 + 0x3b98) = *(byte *)(param_1 + 0x3b98) | 1;
  puVar9 = FUN_180042bd0((longlong *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1a00),
                         (byte *)&PTR_s_POSITION_18006c518,1);
  lVar10 = *(longlong *)(param_1 + 0x3628);
  uVar8 = *(undefined8 *)(param_1 + 0x3b40);
  uVar12 = *(undefined8 *)(param_1 + 0x3b20);
  *(undefined8 **)(lVar10 + 0x3280) = puVar9;
  *(undefined8 *)(lVar10 + 0x3230) = uVar8;
  *(undefined8 *)(lVar10 + 0x3238) = uVar12;
  *(undefined4 *)(lVar10 + 0x328c) = 3;
  *(undefined1 *)(lVar10 + 0x32da) = 1;
  FUN_18004ab10(*(longlong *)(*(longlong *)(lVar10 + 0x31c0) + 0x1548),5);
  FUN_18001a990(*(longlong *)(param_1 + 0x3628),bVar6);
  local_220 = 0;
  uVar7 = FUN_1800259f0(param_1 + 0x34e8,extraout_x1,&local_220);
  if (local_220 != 0) {
    puVar9 = (undefined8 *)(local_220 + (ulonglong)uVar7 * 0x10);
    *puVar9 = 0;
    *(float *)(puVar9 + 1) = fVar15;
    *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
    *(float *)(puVar9 + 2) = (float)uVar14;
    *(undefined4 *)((longlong)puVar9 + 0x14) = 0;
    *(float *)(puVar9 + 3) = fVar15;
    *(undefined8 *)((longlong)puVar9 + 0x1c) = 0;
    *(float *)((longlong)puVar9 + 0x24) = (float)uVar13;
    *(float *)(puVar9 + 5) = fVar15;
    *(undefined4 *)((longlong)puVar9 + 0x2c) = 0;
    *(float *)(puVar9 + 6) = (float)uVar14;
    *(float *)((longlong)puVar9 + 0x34) = (float)uVar13;
    *(float *)(puVar9 + 7) = fVar15;
    *(undefined4 *)((longlong)puVar9 + 0x3c) = 0;
    if (*(int *)(*(longlong *)(param_1 + 0x3b50) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x3b50) + 0x34) = 0;
    }
    local_220 = *(longlong *)(*(longlong *)(param_1 + 0x3b50) + 0x80);
    local_218 = *(undefined4 *)(*(longlong *)(param_1 + 0x3b50) + 0x30);
    uStack_214 = 0x10;
    FUN_18004afc0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1548),0,
                  1,(longlong)&local_220);
    FUN_18004b8d8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1548),4,
                  1,uVar7,0);
  }
  FUN_1800232f0(param_1,lVar1,lVar2,'\x0f','\x0f');
  FUN_18001aa30(param_1);
  FUN_1800287a8((longlong *)(param_1 + 0x34e8));
  *(undefined4 *)(param_1 + 0x2be0) = 0x1010101;
  return;
}

