/*
 * FUN_180026150 at 180026150
 * undefined __cdecl FUN_180026150(longlong param_1, longlong param_2, uint param_3, uint param_4, uint param_5, uint param_6, byte param_7)
 * Address ranges: 180026150-1800264a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026150(longlong param_1,longlong param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6,byte param_7)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  bVar8 = FUN_180019f18(*(longlong *)(param_1 + 0x140));
  *(bool *)(*(longlong *)(param_1 + 0x140) + 0x32d8) = bVar8;
  cVar7 = *(char *)(param_2 + 0x94);
  lVar10 = 8;
  if (cVar7 != '\0') {
    lVar10 = 0xc;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c94) = *(undefined4 *)(param_2 + lVar10);
  local_70 = 0;
  local_60 = 0;
  fStack_64 = (float)*(uint *)(param_2 + 0x24);
  local_68 = (float)*(uint *)(param_2 + 0x20);
  local_5c = 0x3f800000;
  FUN_18004b518(*(longlong *)(lVar11 + 0x1548),1,(longlong)&local_70);
  local_78 = *(undefined4 *)(param_2 + 0x20);
  uStack_74 = *(undefined4 *)(param_2 + 0x24);
  local_80 = 0;
  FUN_18004b450(*(longlong *)(lVar11 + 0x1548),1,(longlong)&local_80);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf4) = (float)*(uint *)(param_2 + 0x24);
  uVar9 = FUN_18001be48((longlong *)(lVar11 + 0x19b8),(int *)&DAT_180063cd0);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3260) = uVar9;
  uVar9 = FUN_18001c0d0((longlong *)(lVar11 + 0x19a0),(int *)&DAT_180063c28);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3278) = uVar9;
  uVar9 = FUN_18001bc08((longlong *)(lVar11 + 0x19e8),(uint *)&DAT_180063c60);
  *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3270) = uVar9;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x32da) = 1;
  if (*(ulonglong *)(param_2 + 0xd8) != *(ulonglong *)(param_2 + 0xe0)) {
    FUN_18004a540(*(ulonglong *)(lVar11 + 0x1548),*(ulonglong *)(param_2 + 0xe0),0,0,0x1000);
    FUN_18004a540(*(ulonglong *)(lVar11 + 0x1548),*(ulonglong *)(param_2 + 0xd8),0,0,0x2000);
    FUN_18004b610(*(longlong *)(lVar11 + 0x1548),*(undefined8 *)(param_2 + 0xe0),0,
                  *(undefined8 *)(param_2 + 0xd8),0,*(undefined4 *)(param_2 + 4));
  }
  local_88 = (float)param_5;
  uVar6 = *(uint *)(param_2 + 0x24);
  local_98 = (float)*(uint *)(param_2 + 0x28) / (float)*(uint *)(param_2 + 0x20);
  bVar8 = *(int *)(param_2 + 0x70) == 1;
  uVar1 = param_4;
  if (bVar8) {
    uVar1 = uVar6 - param_4;
  }
  fStack_94 = (float)*(uint *)(param_2 + 0x2c) / (float)uVar6;
  local_90 = (float)param_3;
  fStack_8c = (float)param_4;
  fStack_84 = (float)param_6;
  local_a0 = local_90 * local_98;
  if (bVar8) {
    param_6 = uVar6 - param_6;
  }
  fStack_9c = (float)uVar1 * fStack_94;
  bVar8 = cVar7 == '\0';
  lVar10 = 0x140;
  if (bVar8) {
    lVar10 = 0x110;
  }
  local_98 = local_88 * local_98;
  lVar2 = 0x15c;
  if (bVar8) {
    lVar2 = 300;
  }
  lVar3 = 0x164;
  if (bVar8) {
    lVar3 = 0x134;
  }
  lVar4 = 0x148;
  if (bVar8) {
    lVar4 = 0x118;
  }
  fStack_94 = (float)param_6 * fStack_94;
  lVar5 = 0x598;
  if (*(char *)(param_2 + 0x48) != '\0') {
    lVar5 = 0x5a0;
  }
  FUN_180025a70(param_1,&local_90,&local_a0,*(undefined8 *)(param_1 + lVar5),
                *(ulonglong *)(param_2 + 0xe0),0,*(ulonglong *)(lVar10 + param_2),
                *(ulonglong *)(param_2 + lVar4),0,*(undefined4 *)(param_2 + lVar3),
                *(undefined4 *)(param_2 + lVar3),*(undefined4 *)(param_2 + 0x108),1,
                *(uint *)(param_2 + 0xe8),*(uint *)(param_2 + 0x100),*(uint *)(param_2 + lVar2),
                *(uint *)(param_2 + lVar2) + 1,0xffffffff,1,0,0);
  if ((param_7 & 1) != 0) {
    FUN_18004a540(*(ulonglong *)(lVar11 + 0x1548),*(ulonglong *)(lVar10 + param_2),0,0,0);
    lVar10 = FUN_18004a610(*(longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548));
    *(longlong *)(param_2 + 0xd0) = lVar10;
  }
  FUN_18001aa30(*(longlong *)(param_1 + 0x140));
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3171) = 1;
  return;
}

