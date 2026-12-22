/*
 * FUN_180097310 at 180097310
 * undefined FUN_180097310(void)
 * Address ranges: 180097310-180097363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180097310(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if (*param_1 == 0) {
    func_0x00018021cd00(*(undefined8 *)(lVar1 + 0x10),0,0x400);
  }
  else {
    thunk_FUN_1800013f0(*(undefined8 *)(lVar1 + 0x10),*param_1,0x400);
  }
  *(undefined1 *)(lVar1 + 0x191) = 1;
  FUN_180095dc0(lVar1,0,0);
  return;
}

