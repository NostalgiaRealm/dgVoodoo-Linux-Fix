/*
 * FUN_1001cc22 at 1001cc22
 * undefined1 __thiscall FUN_1001cc22(void * this, int param_1, undefined1 param_2, LONG param_3, LONG param_4, LONG param_5, LONG param_6, undefined4 param_7)
 * Address ranges: 1001cc22-1001cd53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1001cc22(void *this,int param_1,undefined1 param_2,LONG param_3,LONG param_4,LONG param_5,
            LONG param_6,undefined4 param_7)

{
  LPRECT lprcDst;
  int iVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  undefined1 uStack0000000b;
  RECT local_18;
  
  iVar3 = (**(code **)(*(int *)this + 0x2c))(param_1);
  if (*(int *)(iVar3 + 0x6c) != 0) {
    (**(code **)(*(int *)this + 0x40))(param_1,*(undefined1 *)(iVar3 + 0x7c));
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    *(undefined4 *)(iVar3 + 0x70) = 0;
  }
  if ((*(byte *)(iVar3 + 0x82) & 2) == 0) {
    lprcDst = (LPRECT)(iVar3 + 0x34);
    local_18.left = param_3;
    local_18.top = param_4;
    local_18.right = param_5;
    local_18.bottom = param_6;
    UnionRect(lprcDst,lprcDst,&local_18);
    BVar4 = EqualRect(lprcDst,&local_18);
    if (BVar4 == 0) {
      param_2 = 1;
    }
  }
  if ((*(char *)(iVar3 + 0x80) == '\0') || (*(char *)(iVar3 + 0x7e) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uStack0000000b = 0;
  if (((((*(int *)(&DAT_10053920 + *(int *)(iVar3 + 0x5c) * 4) != *(int *)(iVar3 + 8)) &&
        (*(int *)(&DAT_10053920 + *(int *)(iVar3 + 0x5c) * 4) != *(int *)(iVar3 + 0xc))) ||
       ((*(char *)(iVar3 + 0x7d) != '\0' &&
        ((((iVar1 = *(int *)((int)this + 4), *(int *)(iVar1 + 0x2a80) != 0 ||
           (*(int *)(iVar1 + 0x2c5c) != 0)) || (*(int *)(iVar1 + 0x2c1c) != 0)) ||
         (*(int *)(iVar1 + 0x2c48) != 7)))))) ||
      (((*(byte *)(iVar3 + 0x82) & 2) != 0 || bVar2 || (param_1 == 0)))) ||
     ((*(char *)((int)this + 0x124) != '\0' ||
      ((*(char *)((int)this + 0x125) != '\0' ||
       (**(char **)(*(int *)((int)this + 4) + 0x3170) != '\0')))))) {
    (**(code **)(*(int *)this + 0x20))(param_1,param_2,param_7);
  }
  else {
    *(byte *)(iVar3 + 0x4a) = *(byte *)(iVar3 + 0x4a) | 1;
    uStack0000000b = 1;
  }
  return uStack0000000b;
}

