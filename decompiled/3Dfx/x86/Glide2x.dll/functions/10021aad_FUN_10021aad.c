/*
 * FUN_10021aad at 10021aad
 * undefined __thiscall FUN_10021aad(void * this, uint param_1, uint param_2, uint param_3)
 * Address ranges: 10021aad-10021d3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021aad(void *this,uint param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 in_stack_fffffe28;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184 [13];
  int local_150 [11];
  undefined1 local_124;
  undefined1 local_fc;
  
  FUN_10027678((void *)((int)this + 0x3950),0,0);
  FUN_100211c4((void *)((int)this + 0x3440),'\0',2);
  bVar3 = FUN_1001678d((int)this);
  local_1a8 = CONCAT31(local_1a8._1_3_,bVar3);
  if ((*(int *)((int)this + 0x2a40) == 0) || (*(int *)((int)this + 0x2a44) != 1)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  uVar9 = *(uint *)((int)this + 0x2bec);
  uVar1 = *(undefined1 *)((int)this + 0x2a9c);
  piVar8 = &DAT_100526f8;
  piVar10 = local_150;
  for (iVar6 = 0x52; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  if ((bVar11) || ((uVar9 & 0xff0000) == 0)) {
    local_fc = 0xf;
  }
  else {
    local_fc = 0;
  }
  local_124 = uVar1;
  uVar4 = FUN_100179e2((void *)(*(int *)((int)this + 0x3188) + 0x1640),local_150);
  *(undefined4 *)((int)this + 0x31d8) = uVar4;
  iVar6 = *(int *)((int)this + 0x2a40);
  piVar8 = &DAT_100526c4;
  piVar10 = local_184;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  local_184[1] = *(int *)((int)this + 0x2a44);
  local_184[0] = iVar6;
  uVar4 = FUN_10017a91((void *)(*(int *)((int)this + 0x3188) + 0x1630),local_184);
  *(undefined4 *)((int)this + 0x31e4) = uVar4;
  uVar4 = FUN_100178d0((void *)(*(int *)((int)this + 0x3188) + 0x1660),(uint *)&DAT_10052698);
  bVar11 = *(int *)((int)this + 0x2adc) != 0;
  *(undefined4 *)((int)this + 0x31e0) = uVar4;
  *(undefined1 *)((int)this + 0x3236) = 1;
  cVar2 = *(char *)((int)this + 0x3235);
  *(bool *)((int)this + 0x3235) = bVar11;
  *(byte *)((int)this + 0x3151) = *(byte *)((int)this + 0x3151) | (bool)cVar2 != bVar11;
  FUN_10016987(this);
  iVar6 = 0;
  local_1a0 = 0.0;
  local_1a4 = 0.0;
  iVar7 = FUN_1001c9bb(*(int *)((int)this + 0x2964));
  iVar5 = FUN_1001c9bb(*(int *)((int)this + 0x2968));
  uVar9 = -(uint)(iVar7 != -1) & (int)this + iVar7 * 0x120 + 0x3580;
  if (uVar9 == 0) {
    iVar7 = 0;
  }
  else {
    local_1a0 = *(float *)(uVar9 + 0x20);
    iVar6 = *(int *)(uVar9 + 0x28);
    iVar7 = *(int *)(uVar9 + 0x2c);
    local_1a4 = *(float *)(uVar9 + 0x24);
  }
  local_19c = 0;
  local_198 = 0;
  local_194 = (float)iVar6;
  if (iVar6 < 0) {
    local_194 = local_194 + 4.2949673e+09;
  }
  local_190 = (float)iVar7;
  if (iVar7 < 0) {
    local_190 = local_190 + 4.2949673e+09;
  }
  local_18c = 0;
  local_188 = 0x3f800000;
  FUN_1003e721(*(uint *)(*(int *)((int)this + 0x3188) + 0x1344),1,(int)&local_19c);
  uVar4 = 0x10021cc4;
  fVar12 = FUN_1001cbdd((int)this,param_1,param_2,param_3);
  FUN_10016c36(this,bVar3,'\0');
  FUN_1001716b(this,bVar3);
  *(byte *)((int)this + 0x3970) = *(byte *)((int)this + 0x3970) | 1;
  FUN_10021338((int *)((int)this + 0x3440),in_stack_fffffe28,uVar4,(int)(float)fVar12,local_1a0,
               local_1a4,local_1a8);
  FUN_1001cc8c(this,uVar9,-(uint)(iVar5 != -1) & (int)this + iVar5 * 0x120 + 0x3580,'\x0f','\x0f');
  FUN_10017389((int)this);
  FUN_1002149a((int *)((int)this + 0x3440));
  *(undefined4 *)((int)this + 0x2bc0) = 0x1010101;
  return;
}

