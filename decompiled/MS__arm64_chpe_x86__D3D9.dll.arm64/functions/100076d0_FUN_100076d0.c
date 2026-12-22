/*
 * FUN_100076d0 at 100076d0
 * undefined FUN_100076d0(void)
 * Address ranges: 100076d0-100077b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100076d0(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  uVar3 = 0x8876086c;
  if (((param_2 < *(uint *)(param_1 + 0x4c)) && (param_3 - 1U < 4)) &&
     (uVar4 = FUN_10003870(param_1,param_3), (uVar4 & 1) != 0)) {
    iVar2 = FUN_10005690(param_1,param_3);
    uVar3 = FUN_10003050(param_4);
    uVar4 = FUN_10003a00(*(undefined4 *)(iVar2 + 0x144),uVar3);
    uVar3 = 0x8876086a;
    if ((uVar4 & 1) != 0) {
      uVar3 = FUN_10003050(param_5);
      uVar4 = FUN_10003a00(*(undefined4 *)(iVar2 + 0x130),uVar3);
      uVar3 = 0x8876086c;
      if ((uVar4 & 1) != 0) {
        uVar3 = FUN_10003050(param_6);
        cVar1 = FUN_10003a00(*(undefined4 *)(iVar2 + 0x138),uVar3);
        uVar3 = 0;
        if (cVar1 == '\0') {
          uVar3 = 0x8876086c;
        }
      }
    }
  }
  return uVar3;
}

