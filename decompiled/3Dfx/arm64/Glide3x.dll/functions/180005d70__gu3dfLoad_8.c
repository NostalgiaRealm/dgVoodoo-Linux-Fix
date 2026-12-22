/*
 * _gu3dfLoad@8 at 180005d70
 * undefined8 __cdecl _gu3dfLoad@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 180005d70-180005e53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 _gu3dfLoad_8(LPCSTR param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  DWORD local_30 [2];
  longlong alStack_28 [3];
  
                    /* 0x5d70  95  _gu3dfLoad@8
                       0x5d70  195  gu3dfLoad */
  FUN_180036d10(alStack_28,param_1);
  iVar3 = FUN_180035ae0(alStack_28,param_2);
  if (iVar3 != 0) {
    FUN_180036db0((longlong)alStack_28,iVar3,0,(DWORD *)0x0);
    local_30[0] = 0;
    FUN_180036e30((longlong)alStack_28,param_2[0x108],*(LPVOID *)(param_2 + 0x106),local_30);
    if ((int)(param_2[0x108] - 7) <= (int)local_30[0]) {
      if (param_2[5] - 8 < 7) {
        lVar5 = *(longlong *)(param_2 + 0x106);
        uVar4 = 0;
        if (param_2[0x108] >> 2 != 0) {
          do {
            puVar1 = (uint *)(lVar5 + uVar4 * 4);
            uVar2 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar2;
            *puVar1 = (uint)*(byte *)((longlong)puVar1 + 1) |
                      (*puVar1 & 0xff |
                      (uint)CONCAT11(*(undefined1 *)((longlong)puVar1 + 2),
                                     *(undefined1 *)((longlong)puVar1 + 3)) << 8) << 8;
          } while (uVar2 < param_2[0x108] >> 2);
        }
      }
      uVar6 = 1;
      goto LAB_180005e3c;
    }
  }
  uVar6 = 0;
LAB_180005e3c:
  FUN_180036d70(alStack_28);
  return uVar6;
}

