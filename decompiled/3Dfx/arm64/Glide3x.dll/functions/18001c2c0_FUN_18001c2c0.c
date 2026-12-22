/*
 * FUN_18001c2c0 at 18001c2c0
 * undefined __cdecl FUN_18001c2c0(longlong * param_1, undefined4 param_2, byte param_3, uint param_4)
 * Address ranges: 18001c2c0-18001c6db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c2c0(longlong *param_1,undefined4 param_2,byte param_3,uint param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong extraout_x0;
  undefined8 *puVar10;
  undefined8 extraout_x1;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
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
  longlong local_1f0 [6];
  undefined4 local_1c0;
  int aiStack_1b0 [11];
  undefined1 local_184;
  undefined1 local_15c;
  
  local_220 = CONCAT44(local_220._4_4_,param_2);
  FUN_180024938((longlong)(param_1 + 0x854),0,0);
  FUN_18001b440(param_1 + 0x6cd,'\0',2);
  bVar6 = FUN_18000da18((longlong)param_1);
  FUN_1800170d8(param_1,-1);
  if (((int)param_1[0x55f] == 0) || (bVar5 = true, *(int *)((longlong)param_1 + 0x2afc) != 1)) {
    bVar5 = false;
  }
  thunk_FUN_180001130((undefined8 *)aiStack_1b0,(undefined8 *)&DAT_1800649d0,0x148);
  local_184 = *(undefined1 *)((longlong)param_1 + 0x2b54);
  if ((bVar5) || (local_15c = 0, (*(uint *)((longlong)param_1 + 0x2cac) & 0xff0000) == 0)) {
    local_15c = 0xf;
  }
  lVar9 = FUN_18000f930((longlong *)(param_1[0x668] + 0x19b8),aiStack_1b0);
  param_1[0x67c] = lVar9;
  local_1c0 = 8;
  local_1f0[0] = param_1[0x55f];
  local_1f0[1] = 8;
  local_1f0[3] = 0x300000003;
  local_1f0[2] = 0x30000ffff;
  local_1f0[5] = 0x300000003;
  local_1f0[4] = 0x300000008;
  lVar9 = FUN_18000fbb8((longlong *)(param_1[0x668] + 0x19a0),(int *)local_1f0);
  param_1[0x67f] = lVar9;
  lVar9 = FUN_18000f6f0((longlong *)(param_1[0x668] + 0x19e8),(uint *)&DAT_180064960);
  param_1[0x67e] = lVar9;
  bVar5 = *(int *)((longlong)param_1 + 0x2b94) != 0;
  cVar4 = *(char *)((longlong)param_1 + 0x3459);
  *(bool *)((longlong)param_1 + 0x3459) = bVar5;
  *(byte *)((longlong)param_1 + 0x32f1) =
       (bool)cVar4 != bVar5 | *(byte *)((longlong)param_1 + 0x32f1);
  *(undefined1 *)((longlong)param_1 + 0x345a) = 1;
  FUN_18000da98((longlong)param_1);
  uVar7 = FUN_180016998(param_1 + 0x6cd,*(int *)((longlong)param_1 + 0x29fc));
  uVar8 = FUN_180016998(param_1 + 0x6cd,(int)param_1[0x540]);
  plVar1 = param_1 + (longlong)(int)uVar7 * 0x2e + 0x6f6;
  if (uVar7 == 0xffffffff) {
    plVar1 = (longlong *)0x0;
  }
  plVar2 = param_1 + (longlong)(int)uVar8 * 0x2e + 0x6f6;
  if (uVar8 == 0xffffffff) {
    plVar2 = (longlong *)0x0;
  }
  if (plVar1 == (longlong *)0x0) {
    uVar8 = 0;
    uVar14 = 0;
    uVar7 = 0;
    uVar12 = 0;
  }
  else {
    puVar3 = (uint *)(param_1 + (longlong)(int)uVar7 * 0x2e + 0x6fb);
    bVar5 = uVar7 == 0xffffffff;
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000028;
    }
    uVar8 = *puVar3;
    puVar3 = (uint *)((longlong)param_1 + (longlong)(int)uVar7 * 0x170 + 0x37dc);
    if (bVar5) {
      puVar3 = (uint *)&DAT_0000002c;
    }
    uVar12 = *puVar3;
    puVar3 = (uint *)(param_1 + (longlong)(int)uVar7 * 0x2e + 0x6fa);
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000020;
    }
    uVar14 = *puVar3;
    puVar3 = (uint *)((longlong)param_1 + (longlong)(int)uVar7 * 0x170 + 0x37d4);
    if (bVar5) {
      puVar3 = (uint *)&DAT_00000024;
    }
    uVar7 = *puVar3;
  }
  fStack_204 = (float)uVar12;
  local_210 = 0;
  local_208 = (float)uVar8;
  local_200 = 0;
  local_1fc = 0x3f800000;
  FUN_18004e2c8(*(longlong *)(param_1[0x668] + 0x1548),1,(longlong)&local_210);
  fVar15 = FUN_180016cd8((longlong)param_1,(uint)local_220,param_3,param_4);
  FUN_18000dd58(extraout_x0,bVar6,0);
  FUN_18000e3b8((longlong)param_1,(ulonglong)bVar6);
  *(byte *)(param_1 + 0x89f) = *(byte *)(param_1 + 0x89f) | 1;
  puVar10 = FUN_180045980((longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1a00),
                          (byte *)&PTR_s_POSITION_18006e668,1);
  lVar9 = param_1[0x6f5];
  lVar11 = param_1[0x850];
  lVar13 = param_1[0x84c];
  *(undefined8 **)(lVar9 + 0x3400) = puVar10;
  *(longlong *)(lVar9 + 0x33b0) = lVar11;
  *(longlong *)(lVar9 + 0x33b8) = lVar13;
  *(undefined4 *)(lVar9 + 0x340c) = 3;
  *(undefined1 *)(lVar9 + 0x345a) = 1;
  FUN_18004d8c0(*(longlong *)(*(longlong *)(lVar9 + 0x3340) + 0x1548),5);
  FUN_18000e4b0(param_1[0x6f5],bVar6);
  local_220 = 0;
  uVar8 = FUN_180018968((longlong)(param_1 + 0x6cd),extraout_x1,&local_220);
  if (local_220 != 0) {
    puVar10 = (undefined8 *)(local_220 + (ulonglong)uVar8 * 0x10);
    *puVar10 = 0;
    *(float *)(puVar10 + 1) = fVar15;
    *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
    *(float *)(puVar10 + 2) = (float)uVar14;
    *(undefined4 *)((longlong)puVar10 + 0x14) = 0;
    *(float *)(puVar10 + 3) = fVar15;
    *(undefined8 *)((longlong)puVar10 + 0x1c) = 0;
    *(float *)((longlong)puVar10 + 0x24) = (float)uVar7;
    *(float *)(puVar10 + 5) = fVar15;
    *(undefined4 *)((longlong)puVar10 + 0x2c) = 0;
    *(float *)(puVar10 + 6) = (float)uVar14;
    *(float *)((longlong)puVar10 + 0x34) = (float)uVar7;
    *(float *)(puVar10 + 7) = fVar15;
    *(undefined4 *)((longlong)puVar10 + 0x3c) = 0;
    if (*(int *)(param_1[0x852] + 0x34) != 0) {
      *(undefined4 *)(param_1[0x852] + 0x34) = 0;
    }
    local_220 = *(longlong *)(param_1[0x852] + 0x80);
    local_218 = *(undefined4 *)(param_1[0x852] + 0x30);
    uStack_214 = 0x10;
    FUN_18004dd70(*(longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1548),0,1,
                  (longlong)&local_220);
    FUN_18004e688(*(longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1548),4,1,uVar8,0);
  }
  FUN_180016d98((longlong)param_1,(longlong)plVar1,(longlong)plVar2,'\x0f','\x0f');
  FUN_18000e550((longlong)param_1);
  FUN_18001b7f0(param_1 + 0x6cd);
  *(undefined4 *)(param_1 + 0x58f) = 0x1010101;
  return;
}

