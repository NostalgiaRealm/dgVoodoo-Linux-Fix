/*
 * _guDrawTriangleWithClip@12 at 180006238
 * undefined __cdecl _guDrawTriangleWithClip@12(undefined8 param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180006238-1800062a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guDrawTriangleWithClip_12(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  
                    /* 0x6238  114  _guDrawTriangleWithClip@12
                       0x6238  275  guDrawTriangleWithClip */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x208))
              (*(longlong **)(lVar1 + 0x18),param_1,param_2,param_3,1);
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

