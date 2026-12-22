/*
 * FUN_1007f129 at 1007f129
 * undefined __thiscall FUN_1007f129(void * this, int param_1, int param_2)
 * Address ranges: 1007f129-1007f1d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007f129(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint xRight;
  int iVar3;
  int iVar4;
  uint yBottom;
  LONG *pLVar5;
  LONG local_38 [4];
  tagRECT local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  local_c = 1;
  iVar4 = param_1 + -0xc0;
  if (param_1 == 0) {
    iVar4 = 0;
  }
  iVar2 = param_2 + -0xc0;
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
  pLVar5 = local_38;
  if (*(uint *)(iVar2 + 0x18) < *(uint *)(iVar4 + 0x18)) {
    yBottom = *(uint *)(iVar2 + 0x18);
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar5 = 0;
    pLVar5 = pLVar5 + 1;
  }
  if (uVar1 < xRight) {
    xRight = uVar1;
  }
  SetRect(&local_28,0,0,xRight,yBottom);
  local_38[0] = local_28.left;
  local_38[1] = local_28.top;
  local_38[2] = local_28.right;
  local_38[3] = local_28.bottom;
  FUN_1007f37f(this,0,0,0,0,param_1,param_2,local_38);
  return;
}

