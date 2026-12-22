/*
 * FUN_100e5be0 at 100e5be0
 * undefined FUN_100e5be0(void)
 * Address ranges: 100e5be0-100e5cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100e5be0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  uVar2 = 0x8876086c;
  if ((param_3 != (int *)0x0) && (*param_3 == 0xc)) {
    iVar1 = param_3[1];
    uVar3 = FUN_100038d0(iVar1);
    if (((uVar3 & 1) != 0) &&
       (((uint)param_3[2] < 3 && param_5 != (undefined4 *)0x0) && (uint)param_3[2] < 2)) {
      uVar2 = FUN_10007030(param_1 + -0x70,param_2,param_4,iVar1,&local_50);
      *param_5 = 0x18;
      param_5[1] = local_50;
      param_5[2] = uStack_4c;
      param_5[3] = local_48;
      param_5[4] = uStack_44;
      param_5[5] = 0;
    }
  }
  return uVar2;
}

