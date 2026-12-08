/*
 * FUN_180022910 at 180022910
 * undefined __cdecl FUN_180022910(longlong * param_1, longlong param_2, char param_3)
 * Address ranges: 180022910-18002298b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022910(longlong *param_1,longlong param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  
  lVar2 = param_1[1];
  if (*(char *)(*(longlong *)(lVar2 + 8) + 0x50) == '\0') {
    param_2 = lVar2 + 0x1d70;
  }
  FUN_1800534d8(*(undefined8 *)(lVar2 + 0x2978),param_1[2],param_2,(undefined8 *)(lVar2 + 0x2970));
  bVar1 = FUN_180053460(*(longlong *)(param_1[1] + 0x2978),param_1[2]);
  if (!bVar1 && param_3 == '\0') {
    (**(code **)(*param_1 + 0x98))(param_1,0);
  }
  return;
}

