/*
 * FUN_10033f00 at 10033f00
 * undefined FUN_10033f00(void)
 * Address ranges: 10033f00-10033fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033f00(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_w15;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(DAT_1015cfec + 0x780);
  if ((iVar1 == 6 || iVar1 < 3) || 8 < iVar1) {
    (*(code *)PTR_FUN_10154274)(&DAT_10158970 + param_2 * 0x230);
  }
  else {
    local_20 = param_3;
    uStack_1c = param_4;
    FUN_1011a388(param_1,&local_18,&local_20,*(undefined4 *)(DAT_1015cfec + 0x812),
                 *(undefined4 *)(DAT_1015cfec + 0x816),*(undefined4 *)(DAT_1015cfec + 0x81a),
                 *(undefined4 *)(DAT_1015cfec + 0x81e));
    (*(code *)PTR_FUN_10154270)
              (&DAT_10158970 + extraout_w15 * 0x230,local_18,uStack_14,local_10,uStack_c);
  }
  return;
}

