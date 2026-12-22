/*
 * FUN_100e5870 at 100e5870
 * undefined FUN_100e5870(void)
 * Address ranges: 100e5870-100e58fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e5870(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 *param_7)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_10007620(param_1 + -0x70,param_2,param_3,param_4,param_5,param_6);
  if ((-1 < iVar2) && (param_7 != (undefined4 *)0x0)) {
    if (param_6 == 1) {
      puVar1 = (undefined8 *)0x10195f7c;
      if (param_3 == 2) {
        puVar1 = &DAT_10195f88;
      }
      uVar3 = *(undefined4 *)(puVar1 + param_2 * 4);
    }
    else {
      uVar3 = 1;
    }
    *param_7 = uVar3;
  }
  return iVar2;
}

