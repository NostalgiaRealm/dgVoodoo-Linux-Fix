/*
 * FUN_18003db14 at 18003db14
 * undefined __fastcall FUN_18003db14(longlong param_1, uint * param_2, longlong * param_3, ulonglong param_4, char param_5)
 * Address ranges: 18003db14-18003dc39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003db14(longlong param_1,uint *param_2,longlong *param_3,ulonglong param_4,char param_5)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  ushort local_res10 [12];
  
  uVar1 = param_4 & 0xffffffff;
  local_res10[0] =
       *(ushort *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + uVar1 * 0xe + 0xb8);
  local_res10[1] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + uVar1 * 0xe + 0xba);
  local_res10[2] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + uVar1 * 0xe + 0xbc);
  lVar3 = 0;
  local_res10[3] =
       *(undefined2 *)
        ((longlong)param_2 + (ulonglong)(-(uint)(param_5 != '\0') & 0x38) + uVar1 * 0xe + 0xbe);
  do {
    if ((((local_res10[lVar3] & 0xf0) - 0x10 & 0xffcf) == 0) &&
       ((local_res10[lVar3] & 0xf0) != 0x40)) {
      bVar2 = (byte)local_res10[lVar3] & 0xf;
      uVar1 = (ulonglong)bVar2;
      if ((param_2[uVar1 + 0x1d] == 0) &&
         ((param_2[uVar1 + 0x20] == 0 && (param_2[uVar1 + 0x23] == 0)))) {
        FUN_180038f6c(param_1,(uint)bVar2,param_2,param_3,
                      *(char *)((longlong)param_2 + uVar1 + 0xb0) != -1,
                      *(char *)((longlong)param_2 + uVar1 + 0xb3) != -1,
                      *(char *)((longlong)param_2 + uVar1 + 0xad) != -1);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  return;
}

