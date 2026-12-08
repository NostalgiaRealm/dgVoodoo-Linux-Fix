/*
 * FUN_100526e0 at 100526e0
 * undefined FUN_100526e0(void)
 * Address ranges: 100526e0-100527b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100526e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined4 *extraout_w12;
  undefined4 *local_30 [4];
  
  puVar3 = (undefined4 *)FUN_10132630(0x3c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 200);
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    *puVar3 = &PTR_FUN_1015fadc;
    FUN_10052a50(puVar3 + 1,param_1,uVar2,uVar1,param_2,param_3,0);
    *puVar3 = &PTR_FUN_1015fce4;
    *extraout_w12 = &PTR_FUN_1015fba8;
    uVar4 = FUN_10053820(puVar3 + 1);
    if ((uVar4 & 1) != 0) {
      if (param_3 == 1) {
        local_30[0] = puVar3 + 1;
        FUN_10025008(param_1 + 0xd4,local_30);
      }
      return puVar3;
    }
    FUN_1006f8d0(puVar3);
    FUN_101326d0(puVar3,0x3c);
  }
  return (undefined4 *)0x0;
}

