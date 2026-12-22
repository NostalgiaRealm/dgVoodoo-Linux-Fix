/*
 * FUN_10065110 at 10065110
 * undefined FUN_10065110(void)
 * Address ranges: 10065110-10065373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065110(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (((((*(char *)(param_1 + 0x7642) == '\0') || (param_3 != *(int *)(param_1 + 0x7620))) ||
       (param_4 != *(int *)(param_1 + 0x7624))) ||
      ((param_5 != *(int *)(param_1 + 0x7628) || (param_6 != *(int *)(param_1 + 0xfa7c))))) ||
     ((uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) < param_2)) {
    FUN_10065560(param_1,(uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) <
                         param_2,0,0x14);
    cVar2 = *(char *)(param_1 + 0x7642);
    if (((cVar2 == '\0') || (param_3 != *(int *)(param_1 + 0x7620))) ||
       ((param_6 != *(int *)(param_1 + 0xfa7c) ||
        ((*(int *)(param_1 + 0xfc8) != 0x14 ||
         (*(int *)(param_1 + 0x100c) != *(int *)(param_1 + 0x5c))))))) {
      *(int *)(param_1 + 0x7620) = param_3;
      uVar3 = 1;
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0xf66e) = 1;
      }
      if (*(int *)(param_1 + 0xfbd0) != *(int *)(param_1 + 0xf6d4)) {
        *(int *)(param_1 + 0xfbd0) = *(int *)(param_1 + 0xf6d4);
        *(undefined1 *)(param_1 + 0xf66f) = 1;
      }
      if (*(int *)(param_1 + 0xfc8) != 0x14) {
        *(int *)(param_1 + 0xfc8) = 0x14;
        *(undefined1 *)(param_1 + 0xf66f) = 1;
      }
      if (*(int *)(param_1 + 0x100c) != *(int *)(param_1 + 0x5c)) {
        *(int *)(param_1 + 0x100c) = *(int *)(param_1 + 0x5c);
        *(undefined1 *)(param_1 + 0xf66f) = 1;
      }
      if ((param_6 != 0) && (param_6 != *(int *)(param_1 + 0xfa7c))) {
        uVar3 = 1;
        FUN_1005d470(param_1,*(undefined4 *)(param_1 + 0xfb7c));
        *(undefined1 *)(param_1 + 0xf669) = uVar3;
      }
      *(int *)(param_1 + 0xfa7c) = param_6;
      *(undefined4 *)(param_1 + 0xf834) = *(undefined4 *)(*(int *)(param_1 + 0xf6c4) + 0xac);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xf6c4) + 0xb0);
      *(undefined4 *)(param_1 + 0xf81c) = 0;
      *(undefined1 *)(param_1 + 0xf668) = uVar3;
      *(undefined4 *)(param_1 + 0xf80c) = uVar1;
      *(undefined4 *)(param_1 + 0xf83c) = 3;
      *(undefined4 *)(param_1 + 0xfc18) = 4;
      *(undefined1 *)(param_1 + 0x7648) = 0;
      if (*(char *)(param_1 + 0x7642) == '\0') {
        *(undefined1 *)(param_1 + 0x7642) = uVar3;
        FUN_1007fe50(param_1);
      }
      *(undefined1 *)(param_1 + 0xfd9a) = uVar3;
      *(undefined2 *)(param_1 + 0xfd98) = 0x101;
    }
  }
  return;
}

