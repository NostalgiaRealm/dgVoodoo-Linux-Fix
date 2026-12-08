/*
 * FUN_18002e684 at 18002e684
 * undefined __cdecl FUN_18002e684(longlong param_1)
 * Address ranges: 18002e684-18002e763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e684(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x31c0);
  FUN_180043910((uint *)(lVar3 + 0x12c0));
  if (*(char *)(lVar3 + 0x1500) == '\0') {
LAB_18002e738:
    **(longlong **)(lVar3 + 0x14e0) = param_1;
  }
  else {
    puVar1 = (undefined8 *)FUN_1800437e0(lVar3 + 0x12c0,8);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar3 + 0x12c0) = 0;
      Sleep(100);
      FUN_180043910((uint *)(lVar3 + 0x12c0));
      goto LAB_18002e738;
    }
    FUN_180061830((uint *)(lVar3 + 0x1300));
    puVar1[1] = 8;
    puVar1[2] = param_1;
    puVar2 = (undefined8 *)((longlong)puVar1 + 0x1fU & 0xfffffffffffffff8);
    *puVar2 = 0;
    *puVar1 = ConvertAndDownloadRLE;
    *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28 + 0x1390) = puVar2;
    if (*(char *)(lVar3 + 0x1501) != '\0') {
      *(undefined4 *)(lVar3 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar3 + 0x1380));
      goto LAB_18002e744;
    }
  }
  *(undefined4 *)(lVar3 + 0x12c0) = 0;
LAB_18002e744:
  FUN_1800440c0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

