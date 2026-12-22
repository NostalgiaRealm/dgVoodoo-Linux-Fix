/*
 * FUN_1007ad09 at 1007ad09
 * undefined __stdcall FUN_1007ad09(int param_1, int param_2)
 * Address ranges: 1007ad09-1007ade8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ad09(int param_1,int param_2)

{
  void *this;
  int iVar1;
  RECT *pRVar2;
  ushort in_FPUControlWord;
  LONG local_34 [3];
  undefined4 local_28;
  LONG local_24 [3];
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  char local_5;
  
  FUN_100220fc(&local_5);
  local_10 = &local_14;
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_c = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  iVar1 = FUN_1007a41d(param_1);
  if (iVar1 != 0) {
    local_34[0] = 0;
    local_34[1] = 0;
    local_24[0] = 0;
    local_34[2] = *(undefined4 *)(param_2 + 0x18);
    local_28 = *(undefined4 *)(param_2 + 0x1c);
    local_24[2] = *(undefined4 *)(iVar1 + 0x6c);
    this = (void *)(iVar1 + 8);
    local_18 = *(undefined4 *)(iVar1 + 0x70);
    local_24[1] = 0;
    if (*(char *)(iVar1 + 0xbd) == '\0') {
      pRVar2 = (RECT *)(&DAT_100bc8d0 + *(int *)(iVar1 + 0xac) * 0x230);
    }
    else {
      pRVar2 = (RECT *)0x0;
    }
    FUN_1000f52e(this,param_2,this,this,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),
                 local_34,local_24,0,0,0,pRVar2);
  }
  FUN_10022159(&local_5);
  return;
}

