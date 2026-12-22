/*
 * FUN_100584fb at 100584fb
 * undefined __fastcall FUN_100584fb(uint param_1, int * param_2)
 * Address ranges: 100584fb-10058578
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100584fb(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_1005851f:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_1005856a;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_1005856a;
    iVar1 = param_1 - 0x20050;
    goto LAB_1005851f;
  }
  FUN_100580fb(param_1);
LAB_1005856a:
  FUN_10058030(param_2,1);
  return;
}

