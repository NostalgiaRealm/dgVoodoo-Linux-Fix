/*
 * FUN_10062dc2 at 10062dc2
 * uint __thiscall FUN_10062dc2(void * this, int param_1, int param_2)
 * Address ranges: 10062dc2-10062e24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10062dc2(void *this,int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  LPRECT lprcDst;
  int iVar3;
  
  if (*(int *)((int)this + 0x74) == 0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    iVar3 = (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x1c;
    if (*(int *)((int)this + 0xc4) != 0) {
      iVar1 = iVar3 + 0xc;
      lprcDst = (LPRECT)(*(int *)((int)this + 0xc4) + iVar1);
      UnionRect(lprcDst,lprcDst,(RECT *)(*(int *)((int)this + 0x80) + iVar1));
    }
    uVar2 = FUN_10062bb9(this,*(int **)((int)this + 0x54),*(int **)((int)this + 0x74),param_1,
                         param_2,(RECT *)(*(int *)((int)this + 0x80) + 0xc + iVar3));
  }
  return uVar2;
}

