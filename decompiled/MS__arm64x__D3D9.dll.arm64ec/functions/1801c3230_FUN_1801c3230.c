/*
 * FUN_1801c3230 at 1801c3230
 * undefined FUN_1801c3230(void)
 * Address ranges: 1801c3230-1801c339b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801c3230(longlong param_1,longlong param_2,longlong param_3,longlong param_4,undefined8 param_5
             )

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar4 == 0) {
      FUN_180105a30();
    }
  }
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_2 + -0x80;
  }
  lVar2 = 0;
  if (param_4 != 0) {
    lVar2 = param_4 + -0x80;
  }
  uVar5 = 0x8876086c;
  if (((((param_2 != 0) && (param_4 != 0 && param_2 != param_4)) && (*(int *)(param_2 + -0x2c) == 2)
       ) && ((((*(int *)(param_4 + -0x2c) == 0 &&
               ((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0)) &&
              (((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 0xb & 1) == 0 &&
               ((*(int *)(param_2 + -0x28) == 0 || (*(int *)(param_2 + -0x28) == 1)))))) &&
             (*(int *)(param_2 + -0x24) == 0)))) &&
     (((*(int *)(param_4 + -0x28) == 0 || (*(int *)(param_4 + -0x28) == 1)) &&
      (*(int *)(param_4 + -0x24) == 0)))) {
    uVar5 = FUN_1801072e0(param_1 + -0x6838,lVar1,param_3,param_3 != 0,lVar2,param_5);
  }
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar5;
}

