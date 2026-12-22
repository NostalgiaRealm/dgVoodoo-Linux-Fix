/*
 * FUN_18001d930 at 18001d930
 * undefined __fastcall FUN_18001d930(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18001d930-18001d9e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d930(longlong param_1,uint param_2,longlong param_3)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  uint local_res8 [2];
  
  FUN_1800f86e0(local_res8);
  if (*(char *)(param_1 + 0x40c) == '\0') {
    lVar3 = 0;
    do {
      *(undefined4 *)(param_1 + 0x418 + (ulonglong)param_2 * 0x10 + lVar3 * 4) =
           *(undefined4 *)(param_3 + lVar3 * 4);
      lVar3 = lVar3 + 1;
    } while (lVar3 != 4);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb0))(*(longlong **)(param_1 + 0x28),param_2);
  }
  else {
    lVar3 = *(longlong *)
             (*(longlong *)(param_1 + 0x3f8) + (ulonglong)*(uint *)(param_1 + 0x408) * 8);
    lVar2 = 0;
    do {
      *(undefined4 *)((ulonglong)param_2 * 0x10 + lVar3 + 0x4a54 + lVar2 * 4) =
           *(undefined4 *)(param_3 + lVar2 * 4);
      lVar2 = lVar2 + 1;
    } while (lVar2 != 4);
    pbVar1 = (byte *)(lVar3 + 0xace0 + (ulonglong)(param_2 >> 6) * 8 +
                     ((longlong)(ulonglong)(param_2 & 0x3f) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((ulonglong)(param_2 & 0x3f) & 7);
  }
  FUN_1800f871c();
  return;
}

