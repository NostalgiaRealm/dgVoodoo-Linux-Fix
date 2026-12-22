/*
 * FUN_10014c51 at 10014c51
 * int __thiscall FUN_10014c51(void * this, int param_1, int param_2, RECT * param_3)
 * Address ranges: 10014c51-10014d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10014c51(void *this,int param_1,int param_2,RECT *param_3)

{
  BOOL BVar1;
  LPRECT ptVar2;
  uint *puVar3;
  int iVar4;
  tagRECT local_28;
  RECT local_18;
  char local_5;
  
  puVar3 = (uint *)(*(int *)((int)this + 0x14) + -0x58e4);
  if (*(int *)((int)this + 0x14) == 0) {
    puVar3 = (uint *)&DAT_00000dd0;
  }
  FUN_10003eef(&local_5,(byte)(*puVar3 >> 2) & 1);
  local_18.right = *(LONG *)((int)this + 0x4c);
  local_18.bottom = *(LONG *)((int)this + 0x50);
  local_18.left = 0;
  local_18.top = 0;
  if (param_3 == (RECT *)0x0) {
    ptVar2 = (LPRECT)(param_2 + param_1 * 0x10);
    UnionRect(ptVar2,ptVar2,&local_18);
    iVar4 = 0;
  }
  else {
    iVar4 = -0x7789f794;
    BVar1 = IntersectRect(&local_28,param_3,&local_18);
    if ((BVar1 != 0) && (BVar1 = EqualRect(param_3,&local_28), BVar1 != 0)) {
      ptVar2 = (LPRECT)(param_2 + param_1 * 0x10);
      UnionRect(ptVar2,ptVar2,param_3);
      iVar4 = 0;
    }
    if (iVar4 < 0) goto LAB_10014d0f;
  }
  if (*(int *)((int)this + 0x60) == 1) {
    FUN_1001436b(this,param_1);
  }
LAB_10014d0f:
  FUN_10003f38(&local_5);
  return iVar4;
}

