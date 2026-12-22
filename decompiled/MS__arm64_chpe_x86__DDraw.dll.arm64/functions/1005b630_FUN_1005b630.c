/*
 * FUN_1005b630 at 1005b630
 * undefined FUN_1005b630(void)
 * Address ranges: 1005b630-1005b6e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b630(int param_1,int *param_2,ulonglong param_3,ulonglong param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *extraout_w10;
  ulonglong extraout_x11;
  undefined4 local_80 [32];
  
  if ((param_2 == (int *)0x0) || (*param_2 != 0x6c)) {
    uVar2 = FUN_10045488(*(undefined4 *)(param_1 + 4),param_1,param_1,&DAT_100bf920,param_2,
                         param_3 & 0xffffffff,param_4 & 0xffffffff,0,0);
  }
  else {
    cVar1 = FUN_10054350(param_2,local_80);
    uVar2 = 0x6c;
    if (cVar1 != '\0') {
      uVar2 = local_80[0];
    }
    local_80[0] = uVar2;
    uVar2 = FUN_10045488(*extraout_w10,extraout_x11 & 0xffffffff,extraout_x11 & 0xffffffff,
                         &DAT_100bf920,local_80,param_3 & 0xffffffff,param_4 & 0xffffffff,0,0);
  }
  return uVar2;
}

