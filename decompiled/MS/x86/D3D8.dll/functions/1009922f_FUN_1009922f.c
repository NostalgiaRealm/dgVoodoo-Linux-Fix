/*
 * FUN_1009922f at 1009922f
 * undefined4 * __fastcall FUN_1009922f(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, char * param_8, undefined4 param_9)
 * Address ranges: 1009922f-10099284
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_1009922f(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,char *param_8,undefined4 param_9)

{
  void *this;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0x968;
  this = (void *)FUN_100ae355(0x968);
  if ((this != (void *)0x0) &&
     (puVar1 = FUN_10098cf8(this,param_1,param_2,param_3,param_4,param_5,uVar2,uVar2,param_8,param_9
                           ), puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_100992a0(puVar1);
    if ((char)uVar2 != '\0') {
      return puVar1;
    }
    FUN_10099285(puVar1);
  }
  return (undefined4 *)0x0;
}

