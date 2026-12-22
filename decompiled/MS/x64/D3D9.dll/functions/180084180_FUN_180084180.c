/*
 * FUN_180084180 at 180084180
 * undefined __fastcall FUN_180084180(undefined8 param_1, longlong param_2, longlong * param_3, uint param_4)
 * Address ranges: 180084180-180084336
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180084180(undefined8 param_1,longlong param_2,longlong *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  do {
    uVar2 = (uint)uVar6;
    if (param_4 == 0xffffffff) {
      uVar3 = uVar2 | 0x410200;
    }
    else {
      uVar3 = param_4 << 0xe | uVar2 | 0x420300;
    }
    *(uint *)(param_2 + 0x1c0 + uVar6 * 4) = uVar3;
    uVar6 = (ulonglong)(uVar2 + 1);
  } while (uVar2 + 1 < 0xf);
  cVar1 = *(char *)(*(longlong *)(param_2 + 0x10) + 0x4aa0);
  if (cVar1 == '\x01') {
    uVar2 = FUN_1800eaac0(param_2 + 0x20,4,'\x01');
    *(uint *)(param_2 + 0x1fc) = uVar2;
    uVar6 = 0;
    *(undefined4 *)(param_2 + 0x200) = *(undefined4 *)(param_2 + 0x1d0);
    *(undefined4 *)(param_2 + 0x204) = *(undefined4 *)(param_2 + 0x1d0);
    *(undefined4 *)(param_2 + 0x208) = *(undefined4 *)(param_2 + 0x1c8);
    *(undefined4 *)(param_2 + 0x20c) = *(undefined4 *)(param_2 + 0x1cc);
    do {
      *(undefined4 *)(param_2 + 0x210 + uVar6 * 4) =
           *(undefined4 *)(param_2 + 0x1c0 + (ulonglong)((int)uVar6 + 5) * 4);
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
    } while (uVar2 < 8);
  }
  else if (cVar1 == '\x02') {
    lVar4 = param_2 + 0x20;
    uVar2 = FUN_1800eaac0(lVar4,4,'\x01');
    *(uint *)(param_2 + 0x1fc) = uVar2;
    if (*(char *)(*(longlong *)(param_2 + 0x10) + 0x444) < '\0') {
      uVar2 = FUN_18007a81c(lVar4,param_2,param_3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0x1c8);
    }
    *(uint *)(param_2 + 0x208) = uVar2;
    if (*(char *)(*(longlong *)(param_2 + 0x10) + 0x445) < '\0') {
      uVar2 = FUN_18007a81c(lVar4,param_2,param_3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0x1cc);
    }
    lVar4 = *(longlong *)(param_2 + 0x10);
    *(uint *)(param_2 + 0x20c) = uVar2;
    if ((char)(*(byte *)(lVar4 + 0x443) | *(byte *)(lVar4 + 0x442)) < '\0') {
      uVar2 = FUN_18007a81c(lVar4,param_2,param_3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0x1d0);
    }
    *(uint *)(param_2 + 0x200) = uVar2;
    uVar6 = 0;
    *(uint *)(param_2 + 0x204) = uVar2;
    do {
      uVar5 = (ulonglong)((int)uVar6 + 5);
      if (*(char *)(uVar6 + 0x446 + *(longlong *)(param_2 + 0x10)) < '\0') {
        uVar2 = FUN_18007a81c(uVar5,param_2,param_3);
      }
      else {
        uVar2 = *(uint *)(param_2 + 0x1c0 + uVar5 * 4);
      }
      *(uint *)(param_2 + 0x210 + uVar6 * 4) = uVar2;
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
    } while (uVar2 < 8);
  }
  else if (cVar1 == '\x03') {
    FUN_18007a914(1,param_2,param_3,param_4);
  }
  return;
}

