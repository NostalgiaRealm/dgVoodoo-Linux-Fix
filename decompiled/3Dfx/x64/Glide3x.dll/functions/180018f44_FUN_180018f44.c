/*
 * FUN_180018f44 at 180018f44
 * undefined __fastcall FUN_180018f44(longlong * param_1, uint param_2, byte param_3, uint param_4)
 * Address ranges: 180018f44-1800193f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018f44(longlong *param_1,uint param_2,byte param_3,uint param_4)

{
  longlong *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar14;
  bool bVar15;
  float fVar16;
  longlong local_res8;
  uint local_res10;
  byte local_res18;
  uint local_res20;
  undefined8 local_208;
  float local_200;
  float local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  int local_1e0;
  int local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  int local_1a8 [11];
  undefined1 local_17c;
  undefined1 local_154;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180020c54((longlong)(param_1 + 0x854),0,0);
  plVar1 = param_1 + 0x6cd;
  FUN_180018668(plVar1,'\0',2);
  bVar3 = FUN_18000bdf4((longlong)param_1);
  FUN_180014404(param_1,-1);
  if (((int)param_1[0x55f] == 0) || (*(int *)((longlong)param_1 + 0x2afc) != 1)) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  FUN_180060130((undefined8 *)local_1a8,(undefined8 *)&DAT_180061a70,0x148);
  local_17c = *(undefined1 *)((longlong)param_1 + 0x2b54);
  if ((bVar15) || ((*(uint *)((longlong)param_1 + 0x2cac) & 0xff0000) == 0)) {
    local_154 = 0xf;
  }
  else {
    local_154 = 0;
  }
  lVar6 = FUN_18000d230((longlong *)(param_1[0x668] + 0x19b8),local_1a8);
  param_1[0x67c] = lVar6;
  local_1e0 = (int)param_1[0x55f];
  local_1d8 = 8;
  uStack_1d0 = 0x30000ffff;
  local_1dc = *(int *)((longlong)param_1 + 0x2afc);
  local_1c8 = 0x300000003;
  uStack_1c0 = 8;
  uStack_1bc = 3;
  uStack_1b8 = 3;
  uStack_1b4 = 0x800000003;
  lVar6 = FUN_18000d4e4((longlong *)(param_1[0x668] + 0x19a0),&local_1e0);
  param_1[0x67f] = lVar6;
  lVar6 = FUN_18000d3f4((longlong *)(param_1[0x668] + 0x19e8),(uint *)&DAT_180061a00);
  bVar15 = *(int *)((longlong)param_1 + 0x2b94) != 0;
  param_1[0x67e] = lVar6;
  *(undefined1 *)((longlong)param_1 + 0x345a) = 1;
  cVar2 = *(char *)((longlong)param_1 + 0x3459);
  *(bool *)((longlong)param_1 + 0x3459) = bVar15;
  *(byte *)((longlong)param_1 + 0x32f1) =
       *(byte *)((longlong)param_1 + 0x32f1) | (bool)cVar2 != bVar15;
  FUN_18000c1dc((longlong)param_1);
  uVar4 = FUN_180013d7c(plVar1,*(int *)((longlong)param_1 + 0x29fc));
  lVar6 = (longlong)(int)uVar4;
  uVar5 = FUN_180013d7c(plVar1,(int)param_1[0x540]);
  plVar12 = (longlong *)0x0;
  if (uVar4 != 0xffffffff) {
    plVar12 = param_1 + lVar6 * 0x2e + 0x6f6;
  }
  plVar13 = (longlong *)0x0;
  if (uVar5 != 0xffffffff) {
    plVar13 = param_1 + (longlong)(int)uVar5 * 0x2e + 0x6f6;
  }
  if (plVar12 == (longlong *)0x0) {
    uVar5 = 0;
    uVar10 = 0;
    uVar4 = 0;
    uVar11 = 0;
  }
  else {
    puVar8 = (uint *)&DAT_00000028;
    if (uVar4 != 0xffffffff) {
      puVar8 = (uint *)(param_1 + lVar6 * 0x2e + 0x6fb);
    }
    uVar5 = *puVar8;
    puVar8 = (uint *)&DAT_0000002c;
    if (uVar4 != 0xffffffff) {
      puVar8 = (uint *)((longlong)param_1 + lVar6 * 0x170 + 0x37dc);
    }
    uVar11 = *puVar8;
    puVar8 = (uint *)&DAT_00000020;
    if (uVar4 != 0xffffffff) {
      puVar8 = (uint *)(param_1 + lVar6 * 0x2e + 0x6fa);
    }
    uVar10 = *puVar8;
    puVar8 = (uint *)&DAT_00000024;
    if (uVar4 != 0xffffffff) {
      puVar8 = (uint *)((longlong)param_1 + lVar6 * 0x170 + 0x37d4);
    }
    uVar4 = *puVar8;
  }
  local_208 = 0;
  local_1f8 = 0;
  local_1f4 = 0x3f800000;
  local_200 = (float)uVar5;
  local_1fc = (float)uVar11;
  FUN_180049acc(*(longlong *)(param_1[0x668] + 0x1548),1,(longlong)&local_208);
  fVar16 = FUN_180014050((longlong)param_1,local_res10,local_res18,local_res20);
  FUN_18000c514((longlong)param_1,bVar3,'\0');
  FUN_18000caa0((longlong)param_1,bVar3);
  *(byte *)(param_1 + 0x89f) = *(byte *)(param_1 + 0x89f) | 1;
  puVar7 = FUN_180041ec0((longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1a00),
                         (byte *)&PTR_s_POSITION_18006c668,1);
  uVar9 = 0;
  FUN_18000c194(param_1[0x6f5],5,puVar7,param_1[0x850],param_1[0x84c]);
  uVar9 = CONCAT71((int7)((ulonglong)uVar9 >> 8),bVar3);
  FUN_18000cc54(param_1[0x6f5],bVar3);
  local_res8 = 0;
  uVar5 = FUN_180015898((longlong)plVar1,uVar9,&local_res8);
  uVar14 = (ulonglong)uVar5;
  if (local_res8 != 0) {
    *(undefined8 *)(local_res8 + uVar14 * 0x10) = 0;
    *(float *)(local_res8 + 8 + uVar14 * 0x10) = fVar16;
    *(undefined4 *)(local_res8 + 0xc + uVar14 * 0x10) = 0;
    *(float *)(local_res8 + 0x10 + uVar14 * 0x10) = (float)uVar10;
    *(undefined4 *)(local_res8 + 0x14 + uVar14 * 0x10) = 0;
    *(float *)(local_res8 + 0x18 + uVar14 * 0x10) = fVar16;
    *(undefined8 *)(local_res8 + 0x1c + uVar14 * 0x10) = 0;
    *(float *)(local_res8 + 0x24 + uVar14 * 0x10) = (float)uVar4;
    *(float *)(local_res8 + 0x28 + uVar14 * 0x10) = fVar16;
    *(undefined4 *)(local_res8 + 0x2c + uVar14 * 0x10) = 0;
    *(float *)(local_res8 + 0x30 + uVar14 * 0x10) = (float)uVar10;
    *(float *)(local_res8 + 0x34 + uVar14 * 0x10) = (float)uVar4;
    *(float *)(local_res8 + 0x38 + uVar14 * 0x10) = fVar16;
    *(undefined4 *)(local_res8 + 0x3c + uVar14 * 0x10) = 0;
    if (*(int *)(param_1[0x852] + 0x34) != 0) {
      *(undefined4 *)(param_1[0x852] + 0x34) = 0;
    }
    local_1e4 = 0x10;
    local_1f0 = *(undefined8 *)(param_1[0x852] + 0x80);
    local_1e8 = *(undefined4 *)(param_1[0x852] + 0x30);
    FUN_180049618(*(longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1548),0,1,
                  (longlong)&local_1f0);
    FUN_180049e24(*(longlong *)(*(longlong *)(param_1[0x6f5] + 0x3340) + 0x1548),4,1,uVar5,0);
  }
  FUN_180014134((longlong)param_1,(longlong)plVar12,(longlong)plVar13,'\x0f','\x0f');
  FUN_18000ccf8((longlong)param_1);
  FUN_180018850(plVar1);
  *(undefined4 *)(param_1 + 0x58f) = 0x1010101;
  return;
}

