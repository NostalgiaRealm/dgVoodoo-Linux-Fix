/*
 * FUN_10076b02 at 10076b02
 * undefined __stdcall FUN_10076b02(int param_1, int param_2)
 * Address ranges: 10076b02-10076ba9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076b02(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint xRight;
  int iVar3;
  int iVar4;
  uint yBottom;
  float *pfVar5;
  float local_38;
  LONG LStack_34;
  LONG LStack_30;
  LONG LStack_2c;
  tagRECT local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  local_c = 1;
  iVar4 = param_1 + -0x88;
  if (param_1 == 0) {
    iVar4 = 0;
  }
  iVar2 = param_2 + -0x88;
  xRight = *(uint *)(iVar4 + 0x14);
  if (param_2 == 0) {
    iVar2 = 0;
  }
  iVar3 = 8;
  uVar1 = *(uint *)(iVar2 + 0x14);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  yBottom = *(uint *)(iVar4 + 0x18);
  pfVar5 = &local_38;
  if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar4 + 0x18)) {
    yBottom = *(uint *)(iVar2 + 0x18);
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 1;
  }
  if (uVar1 < xRight) {
    xRight = uVar1;
  }
  SetRect(&local_28,0,0,xRight,yBottom);
  local_38 = (float)local_28.left;
  LStack_34 = local_28.top;
  LStack_30 = local_28.right;
  LStack_2c = local_28.bottom;
  FUN_10077080(0,0,0,0,param_1,param_2,&local_38);
  return;
}

