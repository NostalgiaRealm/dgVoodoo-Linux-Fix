/*
 * FUN_10036e30 at 10036e30
 * undefined __thiscall FUN_10036e30(void * this, uint param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 10036e30-10037166
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10036e30(void *this,uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint local_14 [4];
  
  if ((((*(char *)((int)this + 0x5955) != '\0') && (param_2 == *(int *)((int)this + 0x5934))) &&
      (param_3 == *(int *)((int)this + 0x5938))) &&
     (((param_4 == *(int *)((int)this + 0x593c) && (param_5 == *(int *)((int)this + 0xdbe0))) &&
      (param_1 <= (uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)))))) {
    return;
  }
  FUN_100372c0(this,(uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) <
                    param_1,0,0x14);
  if (((*(char *)((int)this + 0x5955) != '\0') && (param_2 == *(int *)((int)this + 0x5934))) &&
     ((param_5 == *(int *)((int)this + 0xdbe0) &&
      ((*(int *)((int)this + 0x6a8) == 0x14 &&
       (*(int *)((int)this + 0x6ec) == *(int *)((int)this + 0x5c))))))) {
    return;
  }
  *(int *)((int)this + 0x5934) = param_2;
  if (*(char *)((int)this + 0x5955) == '\0') {
    *(undefined1 *)((int)this + 0xd97e) = 1;
  }
  if (*(int *)((int)this + 0xdc98) != *(int *)((int)this + 0xd9d4)) {
    *(int *)((int)this + 0xdc98) = *(int *)((int)this + 0xd9d4);
    *(undefined1 *)((int)this + 0xd97f) = 1;
  }
  if (*(int *)((int)this + 0x6a8) != 0x14) {
    *(undefined4 *)((int)this + 0x6a8) = 0x14;
    *(undefined1 *)((int)this + 0xd97f) = 1;
  }
  if (*(int *)((int)this + 0x6ec) != *(int *)((int)this + 0x5c)) {
    *(int *)((int)this + 0x6ec) = *(int *)((int)this + 0x5c);
    *(undefined1 *)((int)this + 0xd97f) = 1;
  }
  if ((param_5 == 0) || (param_5 == *(int *)((int)this + 0xdbe0))) goto LAB_10036ff0;
  uVar1 = *(uint *)((int)this + 0xdc80);
  if (uVar1 != 0) {
    local_14[0] = uVar1;
    uVar3 = FUN_10039470((void *)((int)this + 0xdb38),uVar1,(int)uVar1 >> 0x1f);
    if (((uVar3 == *(uint *)((int)this + 0xdb40)) ||
        (iVar2 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar2 + uVar3 * 0x18) != uVar1)) ||
       (*(uint *)(iVar2 + 4 + uVar3 * 0x18) != (int)uVar1 >> 0x1f)) {
      pcVar5 = (char *)0x0;
    }
    else {
      pcVar5 = (char *)(iVar2 + 0xc + uVar3 * 0x18);
    }
    cVar4 = *pcVar5 + -1;
    *pcVar5 = cVar4;
    pcVar5[6] = pcVar5[6] | cVar4 == '\0';
    if ((cVar4 == '\0') && (pcVar5[1] == '\0')) {
      if (pcVar5[5] == '\0') {
        if ((pcVar5[2] != '\0') || (pcVar5[3] != '\0')) goto LAB_10036fe9;
        cVar4 = pcVar5[4];
      }
      else {
        cVar4 = pcVar5[2];
      }
      if (cVar4 == '\0') {
        FUN_10039200((void *)((int)this + 0xdb38),local_14);
      }
    }
  }
LAB_10036fe9:
  *(undefined1 *)((int)this + 0xd979) = 1;
LAB_10036ff0:
  *(int *)((int)this + 0xdbe0) = param_5;
  *(undefined4 *)((int)this + 0xda9c) = *(undefined4 *)(*(int *)((int)this + 0xd9c4) + 0xac);
  *(undefined4 *)((int)this + 0xda74) = *(undefined4 *)(*(int *)((int)this + 0xd9c4) + 0xb0);
  *(undefined4 *)((int)this + 0xda84) = 0;
  *(undefined4 *)((int)this + 0xdaa4) = 3;
  *(undefined4 *)((int)this + 0xdce0) = 4;
  *(undefined1 *)((int)this + 0x595b) = 0;
  *(undefined1 *)((int)this + 0xd978) = 1;
  if (*(char *)((int)this + 0x5955) == '\0') {
    *(undefined1 *)((int)this + 0x5955) = 1;
    fVar8 = 2.0 / *(float *)((int)this + 0x598);
    fVar9 = -2.0 / *(float *)((int)this + 0x59c);
    fVar7 = (*(float *)((int)this + 0x590) * -2.0) / *(float *)((int)this + 0x598) - 1.0;
    fVar6 = (*(float *)((int)this + 0x594) + *(float *)((int)this + 0x594)) /
            *(float *)((int)this + 0x59c) + 1.0;
    if ((((fVar8 != *(float *)((int)this + 0x4cc0)) || (fVar9 != *(float *)((int)this + 0x4cc4))) ||
        (fVar7 != *(float *)((int)this + 0x4cc8))) || (fVar6 != *(float *)((int)this + 0x4ccc))) {
      *(float *)((int)this + 0x4cc0) = fVar8;
      *(float *)((int)this + 0x4cc4) = fVar9;
      *(float *)((int)this + 0x4cc8) = fVar7;
      *(float *)((int)this + 0x4ccc) = fVar6;
      *(undefined1 *)((int)this + 0xd981) = 1;
    }
  }
  *(undefined2 *)((int)this + 0xde59) = 0x101;
  *(undefined1 *)((int)this + 0xde58) = 1;
  return;
}

