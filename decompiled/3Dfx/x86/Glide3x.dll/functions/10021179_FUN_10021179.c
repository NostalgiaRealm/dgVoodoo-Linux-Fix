/*
 * FUN_10021179 at 10021179
 * undefined4 __thiscall FUN_10021179(void * this, undefined4 * param_1, char param_2)
 * Address ranges: 10021179-10021275
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10021179(void *this,undefined4 *param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  uint3 extraout_var;
  undefined4 uVar3;
  int iVar4;
  uint3 extraout_var_00;
  uint3 uVar5;
  
  bVar2 = FUN_10014c97(this,param_1,param_2);
  uVar5 = extraout_var;
  if (bVar2) {
    if (*(int *)((int)this + 8) != 9) {
      piVar1 = (int *)((int)this + 0xac);
      uVar3 = FUN_10020e14(this,*param_1,param_1[1],param_1[2],piVar1,
                           (undefined4 *)((int)this + 0xb0),(undefined4 *)((int)this + 0xb4),
                           (undefined4 *)((int)this + 0xb8),(undefined4 *)((int)this + 0xbc),
                           (int)this + 0xc0);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_100208a4(this,param_1[3],param_1[4],param_1[5]);
        if ((char)uVar3 != '\0') {
          iVar4 = FUN_10020b5c(this,param_1[3],param_1[4],param_1[5]);
          if ((char)iVar4 != '\0') {
            if ((param_2 == '\0') ||
               (iVar4 = FUN_1002106f(this,*param_1,param_1[1],param_1[2],*(byte *)(param_1 + 10),
                                     (undefined4 *)((int)this + 0xf4),(int)this + 0xf8),
               (char)iVar4 != '\0')) {
              if (*piVar1 != 0) {
                iVar4 = *(int *)(*(int *)this * 0x28 + 0x30 + *(int *)((int)this + 0xa4));
                *piVar1 = *piVar1 + iVar4;
              }
              return CONCAT31((int3)((uint)iVar4 >> 8),1);
            }
            FUN_10020d91(this);
          }
          FUN_10020ad9(this);
        }
        FUN_10020fec(this);
      }
    }
    FUN_10014d66(this,*(LPCVOID *)((int)this + 0x54));
    uVar5 = extraout_var_00;
  }
  return (uint)uVar5 << 8;
}

