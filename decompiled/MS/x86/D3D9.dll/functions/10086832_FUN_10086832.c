/*
 * FUN_10086832 at 10086832
 * undefined __thiscall FUN_10086832(void * this, int param_1, int param_2, float param_3, float param_4, float param_5, byte param_6)
 * Address ranges: 10086832-10086a9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10086832(void *this,int param_1,int param_2,float param_3,float param_4,float param_5,
            byte param_6)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void **ppvVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  float in_XMM3_Da;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  float *local_9;
  byte local_5;
  
  local_10 = *(void **)((int)this + 0xe0);
  local_9 = (float *)CONCAT31(local_9._1_3_,*(undefined1 *)(*(int *)((int)local_10 + 4) + 0x84));
  uVar3 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  uVar10 = uVar3 >> 5;
  local_28 = uVar3 & 0x1f;
  iVar1 = (int)local_28 >> 3;
  bVar11 = (*(byte *)((int)this + iVar1 + uVar10 * 4 + 0x1cc) >> (uVar3 & 7) & 1) != 0;
  iVar9 = *(int *)((int)this + 0x1c);
  local_24 = uVar10;
  local_18 = in_XMM3_Da;
  local_14 = uVar3;
  local_5 = bVar11;
  if (iVar9 == 0) {
    FUN_1007f60b(local_10,1,*(int *)((int)this + 8));
    iVar9 = *(int *)((int)this + 0x1c);
    bVar11 = local_5 & 1U - ((*(byte *)((int)this + iVar1 + uVar10 * 4 + 0x1d8) >> (uVar3 & 7) & 1)
                            != 0);
  }
  bVar11 = (param_6 ^ 1) & bVar11;
  if (*(char *)((int)this + 0x1bc) == '\0') {
    uVar3 = *(uint *)(&DAT_100d3538 + iVar9 * 4);
  }
  else {
    uVar3 = 1;
  }
  uVar10 = 0;
  if ((char)local_9 != '\0') {
    uVar10 = 0x40;
  }
  uVar4 = 0;
  if ((&DAT_100d32f8)[iVar9] == '\0') {
    uVar4 = 0x10;
  }
  uVar5 = 0;
  if ((char)local_9 != '\0') {
    uVar5 = 0x18;
  }
  uVar3 = ((uVar10 | uVar4 | CONCAT11((char)local_9,bVar11) & 0xff | 0xffe00000) << 6 | uVar5 |
          uVar3 & 7) << 4 | *(uint *)(&DAT_100d3328 + iVar9 * 4) & 0xf;
  _param_6 = *(int *)((int)this + 0x58);
  if (_param_6 == 0) {
    _param_6 = *(int *)((int)this + 0x54);
  }
  if (bVar11 == 0) {
    local_10 = (void *)0x0;
    ppvVar6 = &local_10;
  }
  else {
    ppvVar6 = (void **)FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_2c,
                                    *(uint *)((int)this + 400),0);
  }
  local_1c = *(float *)((int)this + 0x1b8);
  bVar11 = 1;
  iVar9 = *(int *)((int)this + 0x1c);
  uVar16 = 0;
  uVar15 = 0;
  uVar14 = *(undefined4 *)((int)this + 0x7c);
  local_20 = *(float *)((int)this + 0x1b4);
  puVar13 = (undefined4 *)&DAT_100d27ac;
  pfVar17 = local_9;
  piVar7 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_30,
                        *(uint *)((int)this + 0x154),0);
  uVar10 = local_14;
  puVar12 = (undefined4 *)&DAT_100d27ac;
  piVar8 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x161c),&local_34,
                        *(uint *)((int)this + 100),local_14);
  FUN_1007f9d7(*(void **)((int)this + 0xe0),iVar9,iVar9,param_1,uVar10,param_1,param_2,uVar10,
               local_20 * local_18,local_1c * param_3,local_20 * param_4,local_1c * param_5,local_18
               ,param_3,param_4,param_5,_param_6,0,*(undefined4 *)((int)this + 0x148),
               *(undefined4 *)((int)this + 0x184),0,piVar8,puVar12,piVar7,ppvVar6,puVar13,uVar14,
               uVar15,uVar16,pfVar17,uVar3,bVar11);
  iVar9 = (int)local_28 >> 3;
  pbVar2 = (byte *)((int)this + iVar9 + local_24 * 4 + 0x1d8);
  *pbVar2 = *pbVar2 & ~('\x01' << (local_28 & 7));
  pbVar2 = (byte *)((int)this + iVar9 + local_24 * 4 + 0x1c0);
  *pbVar2 = *pbVar2 & ~('\x01' << (local_28 & 7));
  pbVar2 = (byte *)((int)this + iVar9 + local_24 * 4 + 200);
  *pbVar2 = *pbVar2 | '\x01' << (local_28 & 7);
  pbVar2 = (byte *)((int)this + iVar9 + local_24 * 4 + 0x1cc);
  *pbVar2 = *pbVar2 & ~('\x01' << (local_28 & 7));
  SetRectEmpty((LPRECT)(*(int *)((int)this + 0x150) + uVar10 * 0x20 + 0x10));
  return;
}

