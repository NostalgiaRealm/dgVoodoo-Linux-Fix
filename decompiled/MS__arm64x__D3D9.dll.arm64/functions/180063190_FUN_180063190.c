/*
 * FUN_180063190 at 180063190
 * undefined FUN_180063190(void)
 * Address ranges: 180063190-180063223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063190(undefined8 param_1,longlong param_2,uint param_3,int param_4)

{
  longlong lVar1;
  
  if (param_4 == 0) {
    if ((param_3 & 0x1800 | param_3 >> 0x14 & 0x7ff) >> 8 == 3) {
      param_4 = FUN_180063158(param_1,param_2);
    }
    else {
      lVar1 = param_2 + (ulonglong)(param_3 & 0x7ff) * 4;
      param_4 = *(int *)(lVar1 + 0x218);
      if (param_4 == 0) {
        param_4 = FUN_1800f4500(param_2,4,1);
        *(int *)(lVar1 + 0x218) = param_4;
      }
    }
  }
  *(int *)(param_2 + 0x340) = param_4;
  *(byte *)(param_2 + 0x344) = (byte)(param_3 >> 0x10) & 0xf;
  *(undefined8 *)(param_2 + 0x350) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x358) = 0xffffffffffffffff;
  *(uint *)(param_2 + 0x330) = param_3 >> 7 & 0x2000;
  *(uint *)(param_2 + 0x334) = param_3 >> 0x18 & 0xf;
  return;
}

