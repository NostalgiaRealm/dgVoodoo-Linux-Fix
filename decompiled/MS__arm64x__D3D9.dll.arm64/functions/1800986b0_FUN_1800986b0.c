/*
 * FUN_1800986b0 at 1800986b0
 * undefined FUN_1800986b0(void)
 * Address ranges: 1800986b0-1800989bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800986b0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                  int param_6,int param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  
  cVar5 = *(char *)(*(longlong *)(*(longlong *)(param_5 + 0x130) + 8) + 0x84);
  uVar7 = param_6 + *(int *)(param_5 + 0x3c) * param_7;
  uVar16 = (ulonglong)uVar7;
  uVar15 = (ulonglong)(uVar7 >> 6);
  bVar8 = (*(byte *)(param_5 + (uVar15 + 0x4c) * 8 + ((ulonglong)(uVar7 >> 3) & 7)) >> (uVar16 & 7)
          & 1) != 0;
  if (*(int *)(param_5 + 0x2c) == 0) {
    FUN_18008f5d8(*(longlong *)(param_5 + 0x130),1,*(undefined8 *)(param_5 + 0x10));
    bVar8 = (*(byte *)(param_5 + (uVar15 + 0x4e) * 8 + ((ulonglong)(uVar7 >> 3) & 7)) >>
             (uVar16 & 7) & 1) == 0 && bVar8;
  }
  uVar1 = (param_8 & 0xff ^ 1) & (uint)bVar8;
  if (*(char *)(param_5 + 0x24c) == '\0') {
    uVar13 = *(uint *)(&DAT_18022a570 + (ulonglong)*(uint *)(param_5 + 0x2c) * 4);
  }
  else {
    uVar13 = 1;
  }
  lVar14 = *(longlong *)(param_5 + 0x7c);
  uVar3 = 0xffe00040;
  cVar6 = (&DAT_18022a318)[*(uint *)(param_5 + 0x2c)];
  uVar4 = *(uint *)(&DAT_18022a350 + (ulonglong)*(uint *)(param_5 + 0x2c) * 4);
  if (cVar5 == '\0') {
    uVar3 = 0xffe00000;
  }
  uVar11 = 0x18;
  if (cVar5 == '\0') {
    uVar11 = 0;
  }
  if (lVar14 == 0) {
    lVar14 = *(longlong *)(param_5 + 0x74);
  }
  if (uVar1 == 0) {
    local_98 = 0;
    puVar9 = &local_98;
  }
  else {
    puVar9 = (undefined8 *)
             FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1970),auStack_88,
                           *(undefined4 *)(param_5 + 0x220),0);
  }
  uVar2 = *(undefined4 *)(param_5 + 0xa8);
  local_90 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1970),auStack_80,
                           *(undefined4 *)(param_5 + 0x1d0),0);
  uVar10 = FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1978),auStack_78,
                         *(undefined4 *)(param_5 + 0x90),uVar16);
  FUN_18008f9c0(*(float *)(param_5 + 0x244) * param_1,*(float *)(param_5 + 0x248) * param_2,
                *(float *)(param_5 + 0x244) * param_3,*(float *)(param_5 + 0x248) * param_4,param_1,
                param_2,param_3,param_4,*(undefined8 *)(param_5 + 0x130),
                *(undefined4 *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x2c),param_6,uVar16,
                param_6,param_7,uVar16,lVar14,0,*(undefined8 *)(param_5 + 0x1b8),
                *(undefined8 *)(param_5 + 0x208),0,uVar10,&DAT_18022a160,local_90,puVar9,
                &DAT_18022a160,uVar2,0,0,cVar5,
                uVar4 & 0xf |
                (uVar11 | (uVar3 | (uint)(cVar6 == '\0') << 4 | uVar1) << 6 | uVar13 & 7) << 4,1);
  lVar14 = param_5 + uVar15 * 8 + 0x270;
  uVar12 = (ulonglong)(uVar7 >> 3) & 7;
  *(byte *)(lVar14 + uVar12) = *(byte *)(lVar14 + uVar12) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
  uVar12 = (ulonglong)(uVar7 >> 3) & 7;
  lVar14 = param_5 + uVar15 * 8 + 0x250;
  *(byte *)(lVar14 + uVar12) = *(byte *)(lVar14 + uVar12) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
  uVar12 = (ulonglong)(uVar7 >> 3) & 7;
  lVar14 = param_5 + uVar15 * 8 + 0x110;
  *(byte *)(lVar14 + uVar12) = *(byte *)(lVar14 + uVar12) | (byte)(1 << (uVar16 & 7));
  uVar12 = (ulonglong)(uVar7 >> 3) & 7;
  lVar14 = param_5 + uVar15 * 8 + 0x260;
  *(byte *)(lVar14 + uVar12) = *(byte *)(lVar14 + uVar12) & ((byte)(1 << (uVar16 & 7)) ^ 0xff);
  (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_5 + 0x1c8) + uVar16 * 0x20 + 0x10);
  return;
}

