/*
 * FUN_1002c33d at 1002c33d
 * undefined __thiscall FUN_1002c33d(void * this, int param_1, void * param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8, byte param_9, char param_10)
 * Address ranges: 1002c33d-1002c7b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c33d(void *this,int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,
            uint param_7,uint param_8,byte param_9,char param_10)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  bool local_30;
  byte local_2f;
  int local_2c;
  
  *(byte *)((int)this + 0xd978) = *(byte *)((int)this + 0xd978) | *(byte *)((int)this + 0x595f);
  uVar13 = *(uint *)((int)this + 0x4cb0);
  *(undefined1 *)((int)this + 0x595f) = 0;
  *(undefined4 *)((int)this + 0x6a4) = *(undefined4 *)((int)this + 0x6a4);
  iVar10 = *(int *)((int)this + 0x6c);
  *(uint *)((int)this + 0x6a0) =
       (uint)(*(char *)((int)this + 0x82) != '\0') << 0x1a |
       *(uint *)((int)this + 0x6a0) & 0xfbffffff;
  uVar11 = (0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50);
  uVar7 = (0x1000 - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x68);
  puVar8 = &DAT_100b9e68;
  if (*(char *)((int)this + 0x5954) == '\0') {
    puVar8 = &DAT_100b9e84;
  }
  if (0xafff < *(int *)((int)this + 0xda44)) {
    bVar6 = 2.0 <= *(float *)((int)this + 0x570);
    if ((*(char *)((int)this + 0x574) != '\0') &&
       (1 < *(byte *)(*(int *)((int)param_2 + 0x1c) + 0x4854))) {
      bVar6 = false;
    }
    if ((((param_1 == 4) || (param_1 == 5)) || (param_1 == 6)) && (bVar6)) {
      cVar12 = '\x01';
      goto LAB_1002c43f;
    }
  }
  cVar12 = '\0';
LAB_1002c43f:
  local_30 = false;
  if (param_1 == 1) {
    if (param_10 == '\0') {
      uVar13 = uVar13 & 0xfff3ffff;
      fVar14 = *(float *)((int)this + 0x52a8);
      if (*(float *)((int)this + 0x52a8) <= *(float *)((int)this + 0x52a0)) {
        fVar14 = *(float *)((int)this + 0x52a0);
      }
      fVar15 = *(float *)((int)this + 0x52a4);
      if (fVar14 <= *(float *)((int)this + 0x52a4)) {
        fVar15 = fVar14;
      }
      fVar15 = fVar15 - 1.0;
      if (fVar15 < 0.0) {
        fVar15 = -fVar15;
      }
      local_30 = 0.1 < fVar15;
    }
    else {
      uVar13 = uVar13 & 0xfffbffff | 0x80000;
      local_30 = true;
    }
  }
  local_2f = *(byte *)((int)this + 0x52ac);
  if (local_30 != false) {
    local_2f = *(byte *)((int)this + 0x595c);
  }
  uVar3 = *(uint *)((int)this + 0x4cdc);
  uVar16 = FUN_1002718f((byte)(*(uint *)((int)this + 0x5948) >> 2) & 1,cVar12,
                        *(uint *)((int)this + 0x5944),(byte)(uVar3 >> 1) & 1,(byte)(uVar3 >> 2) & 1,
                        (byte)uVar3 & 1,'\0',*(uint *)((int)this + 0x4cd8));
  piVar9 = (int *)FUN_1002e809(param_2,(uint)uVar16,(uint)((ulonglong)uVar16 >> 0x20));
  iVar4 = *piVar9;
  local_2c = piVar9[1];
  if (local_30 != false) {
    local_2c = *(int *)(*(int *)((int)this + 0xd9b8) + 0x118);
  }
  iVar5 = *(int *)((int)param_2 + (uint)param_9 * 4 + 0x2c);
  if (((((*(char *)((int)this + 0x5955) != '\0') || (*(int *)((int)this + 0x6ec) != param_5)) ||
       ((*(int *)((int)this + 0x6a8) != param_6 ||
        ((*(int *)((int)this + 0xdbcc) != param_4 || (*(int *)((int)this + 0xdb8c) != param_3))))))
      || (*(int *)((int)this + 0xdb80) != iVar4)) ||
     (((((*(int *)((int)this + 0xdb88) != local_2c || (*(int *)((int)this + 0x5930) != 2)) ||
        (*(int *)((int)this + 0xdbe0) != *(int *)(puVar8 + param_1 * 4))) ||
       (((iVar10 != 0) != (param_8 != 0) || (uVar11 < param_7)))) ||
      (((uVar7 < param_8 ||
        ((*(int *)((int)this + 0xdb7c) != iVar5 || (*(uint *)((int)this + 0x4cb0) != uVar13)))) ||
       (*(uint *)((int)this + 0x52ac) != (uint)local_2f)))))) {
    iVar10 = 0;
    if (param_3 == *(int *)((int)this + 0xd9d4)) {
      iVar10 = param_6;
    }
    FUN_1002a3c0(this,uVar11 < param_7,uVar7 < param_8,iVar10);
    if (param_3 == *(int *)((int)this + 0xd9d4)) {
      param_5 = *(int *)((int)this + 0x5c);
    }
    if (*(char *)((int)this + 0x5955) != '\0') {
      *(undefined1 *)((int)this + 0xd979) = 1;
      *(uint *)((int)this + 0xd974) = *(uint *)((int)this + 0xd974) | 1;
    }
    puVar1 = (undefined1 *)((int)this + 0xd97f);
    if (*(int *)((int)this + 0x6a8) != param_6) {
      *(int *)((int)this + 0x6a8) = param_6;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdb8c) != param_3) {
      *(int *)((int)this + 0xdb8c) = param_3;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0x6ec) != param_5) {
      *(int *)((int)this + 0x6ec) = param_5;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdbcc) != param_4) {
      *(int *)((int)this + 0xdbcc) = param_4;
      *(undefined1 *)((int)this + 0xd980) = 1;
    }
    puVar1 = (undefined1 *)((int)this + 0xdf04);
    if (*(int *)((int)this + 0xdb88) != local_2c) {
      *(int *)((int)this + 0xdb88) = local_2c;
      *(bool *)((int)this + 0x595b) = local_30;
      *(undefined1 *)((int)this + 0xd97d) = 1;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdb7c) != iVar5) {
      *(int *)((int)this + 0xdb7c) = iVar5;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdb80) != iVar4) {
      *(int *)((int)this + 0xdb80) = iVar4;
      *puVar1 = 1;
      *(uint *)((int)this + 0xdbe4) = (uint)uVar16 & 0x3f;
    }
    if ((*(int *)((int)this + 0x5930) != 2) || (*(char *)((int)this + 0x5955) != '\0')) {
      *(undefined4 *)((int)this + 0x5930) = 2;
      *(undefined1 *)((int)this + 0xd97e) = 1;
    }
    if (*(int *)((int)this + 0xdbe0) != *(int *)(puVar8 + param_1 * 4)) {
      *(int *)((int)this + 0xdbe0) = *(int *)(puVar8 + param_1 * 4);
      *(undefined1 *)((int)this + 0xdf04) = 1;
    }
    if (*(uint *)((int)this + 0x4cb0) != uVar13) {
      *(uint *)((int)this + 0x4cb0) = uVar13;
      *(undefined1 *)((int)this + 0xd981) = 1;
    }
    if (*(uint *)((int)this + 0x52ac) != (uint)local_2f) {
      *(uint *)((int)this + 0x52ac) = (uint)local_2f;
      *(undefined1 *)((int)this + 0xd981) = 1;
    }
    bVar2 = *(byte *)((int)this + 0x5955);
    *(byte *)((int)this + 0xd97c) = *(byte *)((int)this + 0xd97c) | bVar2;
    *(byte *)((int)this + 0xd97b) = *(byte *)((int)this + 0xd97b) | bVar2;
    *(byte *)((int)this + 0xd97d) = *(byte *)((int)this + 0xd97d) | bVar2;
    *(byte *)((int)this + 0xd978) = *(byte *)((int)this + 0xd978) | bVar2;
    if (bVar2 != 0) {
      *(undefined1 *)((int)this + 0x5955) = 0;
      FUN_10042220((int)this);
    }
  }
  return;
}

