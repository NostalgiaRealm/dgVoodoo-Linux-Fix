/*
 * FUN_1003a2c4 at 1003a2c4
 * undefined __thiscall FUN_1003a2c4(void * this, int param_1, void * param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, char param_9, char param_10)
 * Address ranges: 1003a2c4-1003a7da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003a2c4(void *this,int param_1,void *param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint param_8,char param_9,char param_10)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  bool local_90;
  byte local_8f;
  uint local_8c;
  int local_68;
  uint local_64 [10];
  int local_3c;
  uint local_38 [10];
  int local_10;
  int local_c;
  
  *(byte *)((int)this + 0xd978) = *(byte *)((int)this + 0xd978) | *(byte *)((int)this + 0x595f);
  local_8c = *(uint *)((int)this + 0x4cb0);
  *(undefined1 *)((int)this + 0x595f) = 0;
  *(undefined4 *)((int)this + 0x6a4) = *(undefined4 *)((int)this + 0x6a4);
  iVar9 = *(int *)((int)this + 0x6c);
  *(uint *)((int)this + 0x6a0) =
       (uint)(*(char *)((int)this + 0x82) != '\0') << 0x1a |
       *(uint *)((int)this + 0x6a0) & 0xfbffffff;
  uVar5 = (0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50);
  puVar6 = &DAT_100b9f34;
  uVar3 = (0x1000 - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x68);
  bVar13 = *(char *)((int)this + 0x5954) == '\0';
  if (bVar13) {
    puVar6 = &DAT_100b9f50;
  }
  puVar7 = &DAT_100b9efc;
  if (bVar13) {
    puVar7 = &DAT_100b9f18;
  }
  bVar13 = 2.0 <= *(float *)((int)this + 0x570);
  if ((*(char *)((int)this + 0x574) != '\0') &&
     (1 < *(byte *)(*(int *)((int)param_2 + 0x1c) + 0x4854))) {
    bVar13 = false;
  }
  if ((((param_1 == 4) || (param_1 == 5)) || (param_1 == 6)) && (bVar13)) {
    cVar10 = '\x01';
  }
  else {
    cVar10 = '\0';
  }
  local_90 = false;
  if (param_1 == 1) {
    if (param_10 == '\0') {
      local_8c = local_8c & 0xfff3ffff;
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
      local_90 = 0.1 < fVar15;
    }
    else {
      local_8c = local_8c & 0xfffbffff | 0x80000;
      local_90 = true;
    }
  }
  local_8f = *(byte *)((int)this + 0x52ac);
  if (local_90 != false) {
    local_8f = *(byte *)((int)this + 0x595c);
  }
  uVar4 = *(uint *)((int)this + 0x4cdc);
  uVar16 = FUN_1002718f((byte)(*(uint *)((int)this + 0x5948) >> 2) & 1,cVar10,
                        *(uint *)((int)this + 0x5944),(byte)(uVar4 >> 1) & 1,(byte)(uVar4 >> 2) & 1,
                        (byte)uVar4 & 1,'\0',*(uint *)((int)this + 0x4cd8));
  FUN_10040ae7(param_2,&local_68,(uint)uVar16,(uint)((ulonglong)uVar16 >> 0x20));
  if (local_90 != false) {
    local_3c = *(int *)(*(int *)((int)this + 0xd9c4) + 0x90);
    puVar12 = &DAT_100b0760;
    puVar11 = local_38;
    for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  iVar8 = local_10;
  if (param_9 != '\0') {
    iVar8 = local_c;
  }
  if (((((*(char *)((int)this + 0x5955) != '\0') || (*(int *)((int)this + 0x6ec) != param_5)) ||
       ((*(uint *)((int)this + 0x6a8) != param_6 ||
        ((*(int *)((int)this + 0xdcd8) != param_4 || (*(int *)((int)this + 0xdc98) != param_3))))))
      || (*(int *)((int)this + 0xda74) != local_68)) ||
     (((((*(int *)((int)this + 0xda84) != local_3c || (*(int *)((int)this + 0x5930) != 2)) ||
        (*(int *)((int)this + 0xdce0) != *(int *)(puVar6 + param_1 * 4))) ||
       (((iVar9 != 0) != (param_8 != 0) || (uVar5 < param_7)))) ||
      (((uVar3 < param_8 ||
        ((*(int *)((int)this + 0xda9c) != iVar8 || (*(uint *)((int)this + 0x4cb0) != local_8c)))) ||
       (*(uint *)((int)this + 0x52ac) != (uint)local_8f)))))) {
    uVar4 = 0;
    if (param_3 == *(int *)((int)this + 0xd9d4)) {
      uVar4 = param_6;
    }
    FUN_100372c0(this,uVar5 < param_7,uVar3 < param_8,uVar4);
    if (param_3 == *(int *)((int)this + 0xd9d4)) {
      param_5 = *(int *)((int)this + 0x5c);
    }
    if (*(char *)((int)this + 0x5955) != '\0') {
      *(undefined1 *)((int)this + 0xd979) = 1;
      *(uint *)((int)this + 0xd974) = *(uint *)((int)this + 0xd974) | 1;
    }
    puVar1 = (undefined1 *)((int)this + 0xd97f);
    if (*(uint *)((int)this + 0x6a8) != param_6) {
      *(uint *)((int)this + 0x6a8) = param_6;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdc98) != param_3) {
      *(int *)((int)this + 0xdc98) = param_3;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0x6ec) != param_5) {
      *(int *)((int)this + 0x6ec) = param_5;
      *puVar1 = 1;
    }
    if (*(int *)((int)this + 0xdcd8) != param_4) {
      *(int *)((int)this + 0xdcd8) = param_4;
      *(undefined1 *)((int)this + 0xd980) = 1;
    }
    if (*(int *)((int)this + 0xda84) != local_3c) {
      *(int *)((int)this + 0xda84) = local_3c;
      puVar12 = (uint *)((int)this + 0xde00);
      iVar9 = 10;
      if (local_3c == 0) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
      }
      else {
        puVar11 = local_38;
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      *(bool *)((int)this + 0x595b) = local_90;
      *(undefined1 *)((int)this + 0xd97d) = 1;
      *(undefined1 *)((int)this + 0xde59) = 1;
    }
    if (*(int *)((int)this + 0xda9c) != iVar8) {
      *(int *)((int)this + 0xda9c) = iVar8;
      *(undefined1 *)((int)this + 0xde59) = 1;
    }
    if (*(int *)((int)this + 0xda74) != local_68) {
      *(int *)((int)this + 0xda74) = local_68;
      *(undefined1 *)((int)this + 0xde59) = 1;
      puVar12 = local_64;
      puVar11 = (uint *)((int)this + 0xddd8);
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
    }
    if (*(char *)(*(int *)((int)this + 0xd9c4) + 0xec) != '\0') {
      if ((*(char *)((int)this + 0xde6a) == '\0') && (((local_64[0] | local_38[0]) >> 4 & 1) != 0))
      {
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
      }
      *(byte *)((int)this + 0xde5f) = *(byte *)((int)this + 0xde5f) | bVar2;
    }
    if ((*(int *)((int)this + 0x5930) != 2) || (*(char *)((int)this + 0x5955) != '\0')) {
      *(undefined4 *)((int)this + 0x5930) = 2;
      *(undefined1 *)((int)this + 0xd97e) = 1;
    }
    if (*(int *)((int)this + 0xdce0) != *(int *)(puVar6 + param_1 * 4)) {
      *(int *)((int)this + 0xdce0) = *(int *)(puVar6 + param_1 * 4);
      *(undefined1 *)((int)this + 0xde58) = 1;
    }
    if (*(int *)((int)this + 0xdaa4) != *(int *)(puVar7 + param_1 * 4)) {
      *(int *)((int)this + 0xdaa4) = *(int *)(puVar7 + param_1 * 4);
      *(undefined1 *)((int)this + 0xde59) = 1;
    }
    if (*(uint *)((int)this + 0x4cb0) != local_8c) {
      *(uint *)((int)this + 0x4cb0) = local_8c;
      *(undefined1 *)((int)this + 0xd981) = 1;
    }
    if (*(uint *)((int)this + 0x52ac) != (uint)local_8f) {
      *(uint *)((int)this + 0x52ac) = (uint)local_8f;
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

