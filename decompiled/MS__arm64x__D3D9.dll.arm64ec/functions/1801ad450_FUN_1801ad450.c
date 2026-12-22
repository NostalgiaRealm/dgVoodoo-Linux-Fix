/*
 * FUN_1801ad450 at 1801ad450
 * undefined FUN_1801ad450(void)
 * Address ranges: 1801ad450-1801ad75f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ad450(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                  int param_6,int param_7,byte param_8)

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
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  cVar5 = *(char *)(*(longlong *)(*(longlong *)(param_5 + 0x130) + 8) + 0x84);
  uVar7 = param_6 + *(int *)(param_5 + 0x3c) * param_7;
  uVar11 = (ulonglong)uVar7;
  uVar15 = (ulonglong)(uVar7 >> 6);
  bVar8 = (*(byte *)(param_5 + (uVar15 + 0x4c) * 8 + ((ulonglong)(uVar7 >> 3) & 7)) >> (uVar11 & 7)
          & 1) != 0;
  if (*(int *)(param_5 + 0x2c) == 0) {
    FUN_1801a37b0(*(longlong *)(param_5 + 0x130),1,*(undefined8 *)(param_5 + 0x10));
    bVar8 = (*(byte *)(param_5 + (uVar15 + 0x4e) * 8 + ((ulonglong)(uVar7 >> 3) & 7)) >>
             (uVar11 & 7) & 1) == 0 && bVar8;
  }
  uVar1 = (param_8 ^ 1) & (uint)bVar8;
  if (*(char *)(param_5 + 0x24c) == '\0') {
    uVar14 = *(uint *)(&DAT_180226d00 + (ulonglong)*(uint *)(param_5 + 0x2c) * 4);
  }
  else {
    uVar14 = 1;
  }
  uVar3 = 0xffe00040;
  lVar16 = *(longlong *)(param_5 + 0x7c);
  cVar6 = (&DAT_180226aa8)[*(uint *)(param_5 + 0x2c)];
  if (cVar5 == '\0') {
    uVar3 = 0xffe00000;
  }
  uVar12 = 0x18;
  if (cVar5 == '\0') {
    uVar12 = 0;
  }
  uVar4 = *(uint *)(&DAT_180226ae0 + (ulonglong)*(uint *)(param_5 + 0x2c) * 4);
  if (lVar16 == 0) {
    lVar16 = *(longlong *)(param_5 + 0x74);
  }
  if (uVar1 == 0) {
    local_88 = 0;
    puVar9 = &local_88;
  }
  else {
    puVar9 = (undefined8 *)
             FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1970),auStack_78,
                           *(undefined4 *)(param_5 + 0x220),0);
  }
  uVar2 = *(undefined4 *)(param_5 + 0xa8);
  local_80 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1970),auStack_70,
                           *(undefined4 *)(param_5 + 0x1d0),0);
  uVar10 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_5 + 0x58) + 0x1978),auStack_68,
                         *(undefined4 *)(param_5 + 0x90),uVar7);
  FUN_1801a3bc0(*(float *)(param_5 + 0x244) * param_1,*(float *)(param_5 + 0x248) * param_2,
                *(float *)(param_5 + 0x244) * param_3,*(float *)(param_5 + 0x248) * param_4,param_1,
                param_2,param_3,param_4,*(undefined8 *)(param_5 + 0x130),
                *(undefined4 *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x2c),param_6,uVar7,
                param_6,param_7,uVar7,lVar16,0,*(undefined8 *)(param_5 + 0x1b8),
                *(undefined8 *)(param_5 + 0x208),0,uVar10,&DAT_180225ff8,local_80,puVar9,
                &DAT_180225ff8,uVar2,0,0,cVar5,
                uVar4 & 0xf |
                (uVar12 | (uVar3 | (uint)(cVar6 == '\0') << 4 | uVar1) << 6 | uVar14 & 7) << 4,1);
  lVar16 = param_5 + uVar15 * 8 + 0x270;
  uVar13 = (ulonglong)(uVar7 >> 3) & 7;
  *(byte *)(lVar16 + uVar13) = *(byte *)(lVar16 + uVar13) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
  uVar13 = (ulonglong)(uVar7 >> 3) & 7;
  lVar16 = param_5 + uVar15 * 8 + 0x250;
  *(byte *)(lVar16 + uVar13) = *(byte *)(lVar16 + uVar13) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
  uVar13 = (ulonglong)(uVar7 >> 3) & 7;
  lVar16 = param_5 + uVar15 * 8 + 0x110;
  *(byte *)(lVar16 + uVar13) = *(byte *)(lVar16 + uVar13) | (byte)(1 << (uVar11 & 7));
  lVar16 = param_5 + uVar15 * 8 + 0x260;
  uVar15 = (ulonglong)(uVar7 >> 3) & 7;
  *(byte *)(lVar16 + uVar15) = *(byte *)(lVar16 + uVar15) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
  thunk_FUN_18021d2d8(*(longlong *)(param_5 + 0x1c8) + uVar11 * 0x20 + 0x10);
  return;
}

