/*
 * FUN_1003510d at 1003510d
 * undefined __thiscall FUN_1003510d(void * this, int param_1, void * param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8, byte param_9, char param_10)
 * Address ranges: 1003510d-100355c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003510d(void *this,int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,
            uint param_7,uint param_8,byte param_9,char param_10)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  longlong lVar19;
  undefined8 uVar20;
  byte local_34;
  bool local_33;
  uint local_30;
  
  *(byte *)((int)this + 0xf668) = *(byte *)((int)this + 0xf668) | *(byte *)((int)this + 0x764c);
  iVar11 = *(int *)((int)this + 0x6c);
  *(undefined1 *)((int)this + 0x764c) = 0;
  uVar13 = (0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50);
  uVar7 = (0x1000 - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x68);
  puVar8 = &DAT_100de190;
  if (*(char *)((int)this + 0x7641) == '\0') {
    puVar8 = &DAT_100de1ac;
  }
  local_30 = *(uint *)((int)this + 0x6920);
  bVar2 = *(byte *)(*(int *)((int)param_2 + 0x1c) + 0x4aa0);
  uVar14 = (uint)bVar2 << 8;
  if (0xafff < *(int *)((int)this + 0xf748)) {
    bVar5 = 2.0 <= *(float *)((int)this + 0xe88);
    uVar14 = (uint)CONCAT11(bVar2,bVar5);
    if ((*(char *)((int)this + 0xe8c) != '\0') && (1 < bVar2)) {
      uVar14 = (uint)bVar2 << 8;
      bVar5 = false;
    }
    if ((((param_1 == 4) || (param_1 == 5)) || (param_1 == 6)) && (bVar5)) {
      cVar15 = '\x01';
      goto LAB_100351ea;
    }
  }
  cVar15 = '\0';
LAB_100351ea:
  if ((*(byte *)((int)this + 0x694c) & 1) == 0) {
    uVar9 = *(uint *)((int)this + 0x6948);
  }
  else {
    lVar19 = FUN_100d13e0();
    uVar9 = (uint)lVar19;
    uVar14 = (uint)bVar2 << 8;
  }
  uVar12 = (ushort)uVar14 & 0xff00;
  local_33 = false;
  if (param_1 == 1) {
    if (param_10 == '\0') {
      local_30 = local_30 & 0xfff3ffff;
      fVar17 = *(float *)((int)this + 0x6f18);
      if (*(float *)((int)this + 0x6f18) <= *(float *)((int)this + 0x6f10)) {
        fVar17 = *(float *)((int)this + 0x6f10);
      }
      fVar18 = *(float *)((int)this + 0x6f14);
      if (fVar17 <= *(float *)((int)this + 0x6f14)) {
        fVar18 = fVar17;
      }
      fVar18 = fVar18 - 1.0;
      if (fVar18 < 0.0) {
        fVar18 = -fVar18;
      }
      local_33 = 0.1 < fVar18;
    }
    else {
      local_30 = local_30 & 0xfffbffff | 0x80000;
      local_33 = true;
    }
    uVar12 = (ushort)CONCAT31((int3)(uVar14 >> 8),local_33);
  }
  local_34 = *(byte *)((int)this + 0x6f1c);
  if ((((char)uVar12 == '\0') || (local_34 = *(byte *)((int)this + 0x7649), (byte)(uVar12 >> 8) < 3)
      ) || (local_34 = *(byte *)(*(int *)((int)param_2 + 0x1c) + 0x48b0) & local_34, local_34 == 0))
  {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  uVar20 = FUN_1002ecb9((byte)(*(uint *)((int)this + 0x7634) >> 2) & 1,cVar15,
                        *(uint *)((int)this + 0x7630),(byte)(*(uint *)((int)this + 0x694c) >> 1) & 1
                        ,(byte)(*(uint *)((int)this + 0x694c) >> 2) & 1,
                        *(byte *)((int)this + 0x694c) & 1,cVar6,uVar9);
  piVar10 = (int *)FUN_100381c9(param_2,(uint)uVar20,(uint)((ulonglong)uVar20 >> 0x20));
  iVar3 = *piVar10;
  iVar16 = piVar10[1];
  if (local_33 != false) {
    iVar16 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x118);
  }
  iVar4 = *(int *)((int)param_2 + (uint)param_9 * 4 + 0x8c);
  if ((((*(char *)((int)this + 0x7642) != '\0') || (*(int *)((int)this + 0x100c) != param_5)) ||
      ((*(int *)((int)this + 0xfc8) != param_6 ||
       ((((*(int *)((int)this + 0xfa18) != param_4 || (*(int *)((int)this + 0xf9d8) != param_3)) ||
         (*(int *)((int)this + 0xf9cc) != iVar3)) ||
        ((*(int *)((int)this + 0xf9d4) != iVar16 || (*(int *)((int)this + 0x761c) != 2)))))))) ||
     (((*(int *)((int)this + 0xfa2c) != *(int *)(puVar8 + param_1 * 4) ||
       (((iVar11 != 0) != (param_8 != 0) || (uVar13 < param_7)))) ||
      ((uVar7 < param_8 ||
       (((*(int *)((int)this + 0xf9c8) != iVar4 || (*(uint *)((int)this + 0x6920) != local_30)) ||
        (*(uint *)((int)this + 0x6f1c) != (uint)local_34)))))))) {
    iVar11 = 0;
    if (param_3 == *(int *)((int)this + 0xf6d4)) {
      iVar11 = param_6;
    }
    FUN_100328e0(this,uVar13 < param_7,uVar7 < param_8,iVar11);
    if (param_3 == *(int *)((int)this + 0xf6d4)) {
      param_5 = *(int *)((int)this + 0x5c);
    }
    if (*(char *)((int)this + 0x7642) != '\0') {
      *(undefined1 *)((int)this + 0xf669) = 1;
      *(uint *)((int)this + 0xf664) = *(uint *)((int)this + 0xf664) | 1;
    }
    puVar1 = (undefined1 *)((int)this + 0xf66f);
    if (*(int *)((int)this + 0xfc8) != param_6) {
      *(int *)((int)this + 0xfc8) = param_6;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xf9d8) != param_3) {
      *(int *)((int)this + 0xf9d8) = param_3;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0x100c) != param_5) {
      *(int *)((int)this + 0x100c) = param_5;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xfa18) != param_4) {
      *(int *)((int)this + 0xfa18) = param_4;
      *(undefined1 *)((int)this + 0xf670) = 1;
    }
    puVar1 = (undefined1 *)((int)this + 0x10230);
    if (*(int *)((int)this + 0xf9d4) != iVar16) {
      *(int *)((int)this + 0xf9d4) = iVar16;
      *(bool *)((int)this + 0x7648) = local_33;
      *(undefined1 *)((int)this + 0xf66d) = 1;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xf9c8) != iVar4) {
      *(int *)((int)this + 0xf9c8) = iVar4;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xf9cc) != iVar3) {
      *(int *)((int)this + 0xf9cc) = iVar3;
      *puVar1 = 1;
      *(uint *)((int)this + 0xfa30) = (uint)uVar20 & 0x3f;
      *(void **)((int)this + 0xf740) = param_2;
      *(undefined1 *)((int)this + 0xf6a2) = 1;
    }
    if ((*(int *)((int)this + 0x761c) != 2) || (*(char *)((int)this + 0x7642) != '\0')) {
      *(undefined4 *)((int)this + 0x761c) = 2;
      *(undefined1 *)((int)this + 0xf66e) = 1;
    }
    if (*(int *)((int)this + 0xfa2c) != *(int *)(puVar8 + param_1 * 4)) {
      *(int *)((int)this + 0xfa2c) = *(int *)(puVar8 + param_1 * 4);
      *(undefined1 *)((int)this + 0x10230) = 1;
    }
    if (*(uint *)((int)this + 0x6920) != local_30) {
      *(uint *)((int)this + 0x6920) = local_30;
      *(undefined1 *)((int)this + 0xf671) = 1;
    }
    if (*(uint *)((int)this + 0x6f1c) != (uint)local_34) {
      *(uint *)((int)this + 0x6f1c) = (uint)local_34;
      *(undefined1 *)((int)this + 0xf671) = 1;
    }
    bVar2 = *(byte *)((int)this + 0x7642);
    *(byte *)((int)this + 0xf66c) = *(byte *)((int)this + 0xf66c) | bVar2;
    *(byte *)((int)this + 0xf66b) = *(byte *)((int)this + 0xf66b) | bVar2;
    *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | bVar2;
    *(byte *)((int)this + 0xf668) = *(byte *)((int)this + 0xf668) | bVar2;
    if (bVar2 != 0) {
      *(undefined1 *)((int)this + 0x7642) = 0;
      FUN_1004f990((int)this);
    }
  }
  return;
}

