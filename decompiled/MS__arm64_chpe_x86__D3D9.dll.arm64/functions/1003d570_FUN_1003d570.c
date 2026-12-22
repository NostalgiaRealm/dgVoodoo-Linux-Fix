/*
 * FUN_1003d570 at 1003d570
 * undefined FUN_1003d570(void)
 * Address ranges: 1003d570-1003d617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d570(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_w15;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(DAT_10195ad0 + 0x780);
  if ((iVar1 == 6 || iVar1 < 3) || 8 < iVar1) {
    (*(code *)PTR_FUN_10191274)(&DAT_10196530 + param_2 * 0x230);
  }
  else {
    local_20 = param_3;
    uStack_1c = param_4;
    FUN_10152348(param_1,&local_18,&local_20,*(undefined4 *)(DAT_10195ad0 + 0x812),
                 *(undefined4 *)(DAT_10195ad0 + 0x816),*(undefined4 *)(DAT_10195ad0 + 0x81a),
                 *(undefined4 *)(DAT_10195ad0 + 0x81e));
    (*(code *)PTR_FUN_10191270)
              (&DAT_10196530 + extraout_w15 * 0x230,local_18,uStack_14,local_10,uStack_c);
  }
  return;
}

