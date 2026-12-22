/*
 * FUN_180077ab8 at 180077ab8
 * undefined1 __fastcall FUN_180077ab8(uint * param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180077ab8-180077c39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180077ab8(uint *param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  undefined8 **ppuVar2;
  LPVOID *ppvVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 local_60;
  LPVOID local_58;
  LPVOID pvStack_50;
  undefined8 local_48;
  undefined1 local_40;
  
  local_60 = 1;
  ppuVar2 = (undefined8 **)0x200;
  local_68 = 0x200;
  uVar5 = 0;
  local_78 = (undefined8 *)thunk_FUN_1800f9ccc(0x200);
  local_70 = local_78;
  iVar1 = FUN_180073e58(ppuVar2,(longlong *)&local_78,param_3);
  puVar4 = local_78;
  if (iVar1 != 0) {
    for (uVar6 = 0; (uint)uVar6 < *(uint *)(param_3 + 0x158); uVar6 = (ulonglong)((uint)uVar6 + 1))
    {
      ppuVar2 = &local_78;
      FUN_1800ec010((longlong *)ppuVar2,4,0x400005f,
                    (ulonglong)
                    ((uint)*(byte *)(param_3 + 0x134 + (ulonglong)*(byte *)(param_3 + 0x146 + uVar6)
                                    ) << 4 | 0x201002));
    }
    FUN_180073f90(ppuVar2,(longlong *)&local_78,param_3);
    local_40 = 1;
    local_58 = (LPVOID)0x0;
    pvStack_50 = (LPVOID)0x0;
    local_48 = 0x80;
    local_58 = (LPVOID)thunk_FUN_1800f9ccc(0x80);
    lVar7 = param_3;
    pvStack_50 = local_58;
    FUN_18007411c(param_1,(longlong *)&local_58,(longlong *)0x0,param_3);
    ppvVar3 = &local_58;
    FUN_1800ec010((longlong *)ppvVar3,1,0x100003e,lVar7);
    FUN_18007d7ac(ppvVar3,(longlong *)&local_78,param_3);
    if ((*(byte *)(param_3 + 0x28) & 8) != 0) {
      ppvVar3 = (LPVOID *)(ulonglong)*(uint *)(param_3 + 0x20);
      FUN_1800ec570(*(uint *)(param_3 + 0x20),(longlong *)&local_78);
    }
    FUN_18007405c(ppvVar3,(longlong *)&local_78,param_3);
    FUN_1800ec304((longlong *)&local_78,(longlong *)&local_58,iVar1);
    puVar4 = local_78;
    FUN_1800ebfb4(param_2,local_78,(longlong)local_70 - (longlong)local_78);
    uVar5 = 1;
    FUN_1800f9cf0(local_58);
  }
  FUN_1800f9cf0(puVar4);
  return uVar5;
}

