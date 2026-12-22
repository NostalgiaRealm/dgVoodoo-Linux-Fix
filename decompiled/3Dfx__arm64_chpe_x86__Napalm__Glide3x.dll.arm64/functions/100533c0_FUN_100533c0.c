/*
 * FUN_100533c0 at 100533c0
 * undefined FUN_100533c0(void)
 * Address ranges: 100533c0-1005347b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100533c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1008d950(param_2,&DAT_100a87b0,0x10);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x18);
  }
  else {
    iVar1 = FUN_1008d950(param_2,&DAT_100a87c0,0x10);
    if (iVar1 == 0) {
      piVar2 = (int *)(param_1 + 0x24);
    }
    else {
      iVar1 = FUN_1008d950(param_2,&DAT_100a87d0,0x10);
      if (iVar1 == 0) {
        piVar2 = (int *)(param_1 + 0x30);
      }
      else {
        iVar1 = FUN_1008d950(param_2,&DAT_100a87e0,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        piVar2 = (int *)(param_1 + 0x3c);
      }
    }
  }
  return *(undefined4 *)(*piVar2 + param_3 * 4);
}

