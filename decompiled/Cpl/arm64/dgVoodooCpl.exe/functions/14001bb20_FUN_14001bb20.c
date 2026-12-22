/*
 * FUN_14001bb20 at 14001bb20
 * undefined1 * __cdecl FUN_14001bb20(undefined8 * param_1, longlong param_2, uint param_3, uint param_4)
 * Address ranges: 14001bb20-14001bc4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_14001bb20(undefined8 *param_1,longlong param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  uint local_120 [2];
  char local_118;
  char local_117 [263];
  
  local_120[0] = param_3 & param_4;
  local_118 = '\0';
  uVar6 = (local_120[0] & 0xaaaaaaaa) >> 1 | (local_120[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar7;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_120 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_120 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    cVar5 = '\0';
    while( true ) {
      pcVar8 = *(char **)(param_2 + lVar7 * 8);
      pcVar4 = &local_118;
      while (cVar5 != '\0') {
        pcVar4 = pcVar4 + 1;
        cVar5 = *pcVar4;
      }
      cVar5 = *pcVar8;
      *pcVar4 = cVar5;
      while (cVar5 != '\0') {
        pcVar8 = pcVar8 + 1;
        cVar5 = *pcVar8;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = cVar5;
      }
      uVar6 = (local_120[0] & 0xaaaaaaaa) >> 1 | (local_120[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar7;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_120 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_120 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      pcVar4 = ", ";
      pcVar8 = &local_118;
      cVar5 = local_118;
      while (cVar5 != '\0') {
        pcVar8 = pcVar8 + 1;
        cVar5 = *pcVar8;
      }
      *pcVar8 = ',';
      do {
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar8 = pcVar8 + 1;
        *pcVar8 = cVar2;
        cVar5 = local_118;
      } while (cVar2 != '\0');
    }
  }
  uVar3 = FUN_140025c80(&local_118);
  thunk_FUN_140001000(param_1,(undefined8 *)&local_118,uVar3 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_1 + (uVar3 & 0xffffffff));
  *puVar1 = 0;
  return puVar1 + 1;
}

